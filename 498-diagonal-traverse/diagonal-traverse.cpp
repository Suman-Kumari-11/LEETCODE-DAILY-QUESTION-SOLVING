class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> diagonals(m + n - 1);

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                diagonals[i + j].push_back(mat[i][j]);
            }
        }

        vector<int> ans;
        ans.reserve(m * n);

        for (int d = 0; d < m + n - 1; ++d) {
            if (d % 2 == 0) {
                reverse(diagonals[d].begin(), diagonals[d]. end());
            }
            ans.insert(ans.end(), diagonals[d].begin(), diagonals[d].end());
        }

        return ans;
    }
};