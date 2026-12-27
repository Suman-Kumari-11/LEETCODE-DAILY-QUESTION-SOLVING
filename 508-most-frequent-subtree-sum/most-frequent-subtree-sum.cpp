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
private:
    unordered_map<int, int> freq;
    int maxFreq = 0;

    int dfs(TreeNode* node) {
        if (!node) return 0;

        int sum = node->val + dfs(node->left) + dfs(node->right);
        maxFreq = max(maxFreq, ++freq[sum]);
        return sum;
    }

public:
    vector<int> findFrequentTreeSum(TreeNode* root) {
        dfs(root);

        vector<int> result;
        for (const auto& [sum, count] : freq) {
            if (count == maxFreq) {
                result.push_back(sum);
            }
        }
        return result;
    }
};