class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                diff[r + 1] -= 1;
            }
        }

        vector<int> cov(n, 0);
        int cur = 0;
        for (int i = 0; i < n; ++i) {
            cur += diff[i];
            cov[i] = cur;
        }

        int added = 0;
        for (int i = 0; i < n; ++i) {
            if (cov[i] == 0) {
                int pos = min(n - 1, i + 1);
                ++added;
                int cover_end = min(n - 1, pos + 1);
                i = cover_end;
            }
        }

        return added;
    }
};