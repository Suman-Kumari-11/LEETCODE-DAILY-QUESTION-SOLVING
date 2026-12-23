class Solution {
    private:
    vector<vector<int>> rects;
    vector<int> prefixSum;
    int totalPoints = 0;

public:
    Solution(vector<vector<int>>& rects) : rects(rects) {
        for(const auto& r : rects) {

            int width = r[2] - r[0] + 1;
            int height = r[3] - r[1] + 1;
            totalPoints += width * height;
            prefixSum.push_back(totalPoints);
        }
    }
    
    vector<int> pick() {
        int target = rand() % totalPoints + 1;

        int idx = lower_bound(prefixSum.begin(), prefixSum.end(), target) - prefixSum.begin();
        const auto& r = rects[idx];

        int x = r[0] + rand() % (r[2] - r[0] + 1);
        int y = r[1] + rand() % (r[3] - r[1] + 1);

        return {x, y};
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(rects);
 * vector<int> param_1 = obj->pick();
 */