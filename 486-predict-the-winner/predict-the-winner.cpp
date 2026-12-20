#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<vector<long long>> dp(n, vector<long long>(n, 0));

        for (int i = 0; i < n; ++i) {
            dp[i][i] = nums[i];
        }

        for (int len = 2; len <= n; ++len) {
            for (int l = 0; l + len - 1 < n; ++l) {
                int r = l + len - 1;
                long long pickLeft = nums[l] - dp[l + 1][r];
                long long pickRight = nums[r] - dp[l][r - 1];
                dp[l][r] = max(pickLeft, pickRight);
            }
        }

        return dp[0][n - 1] >= 0;
    }
};