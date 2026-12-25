class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        vector<pair<int, int>> projects;
        projects.reserve(n);

        for (int i = 0; i < n; ++i) {
            projects.emplace_back(capital[i], profits[i]);
        }

        sort(projects.begin(), projects.end());

        priority_queue<int> maxProfitHeap;
        int idx = 0;

        for (int i = 0; i < k; ++i) {
            
            while (idx < n && projects[idx].first <= w) {
                maxProfitHeap.push(projects[idx].second);
                idx++;
            }

            if (maxProfitHeap.empty()) {
                break;
            }

            w += maxProfitHeap.top();
            maxProfitHeap.pop();
        }

        return w;
    }
};