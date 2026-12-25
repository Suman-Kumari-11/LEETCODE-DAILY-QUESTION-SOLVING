/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> findMode(TreeNode* root) {
        vector<int> modes;
        int prevVal = 0;
        int currCount = 0;
        int maxCount = 0;
        bool hasPrev = false;

        auto inorder = [&](auto& self, TreeNode* node) -> void {
            if (!node) return;

            self(self, node->left);

            if (!hasPrev || node->val != prevVal) {
                prevVal = node->val;
                currCount = 1;
                hasPrev = true;
            } else {
                currCount++;
            }

            if (currCount > maxCount) {
                maxCount = currCount;
                modes = {node->val};
            } else if (currCount == maxCount) {
                modes.push_back(node->val);
            }

            self(self, node->right);
        };

        inorder(inorder, root);
        return modes;
    }
};