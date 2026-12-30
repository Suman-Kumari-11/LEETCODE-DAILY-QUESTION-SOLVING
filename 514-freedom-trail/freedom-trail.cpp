#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <cmath>
#include <climits>

using namespace std;

class Solution {
public:
    int findRotateSteps(string ring, string key) {
        int n = ring.size();
        int m = key.size();

        unordered_map<char, vector<int>> positions;
        for (int i = 0; i < n; ++i) {
            positions[ring[i]].push_back(i);
        }

        vector<vector<int>> memo(m, vector<int>(n, -1));

        auto dfs = [&](auto& self, int i, int pos) -> int {
            if (i == m) return 0;
            if (memo[i][pos] != -1) return memo[i][pos];

            int best = INT_MAX;
            for (int nxt : positions[key[i]]) {
                int diff = abs(pos - nxt);
                int steps = min(diff, n - diff);
                int total = steps + 1 + self(self, i + 1, nxt);
                best = min(best, total);
            }

            return memo[i][pos] = best;
        };

        return dfs(dfs, 0, 0);
    }
};