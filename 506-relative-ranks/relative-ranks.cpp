class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        vector<pair<int, int>> indexed;
        indexed.reserve(n);
        for (int i = 0; i < n; ++i) {
            indexed.push_back({score[i], i});
        }

        sort(indexed.begin(), indexed.end(),[](const auto& a, const auto& b) {
            return a.first > b.first;
        });

        vector<string> answer(n);
        for (int rank = 0; rank < n; ++rank) {
            int idx = indexed[rank].second;
            if (rank == 0) {
                answer[idx] = "Gold Medal";
            } else if (rank == 1) {
                answer[idx] = "Silver Medal";
            } else if (rank == 2) {
                answer[idx] = "Bronze Medal";
            } else {
                answer[idx] = to_string(rank + 1);
            }
        }

        return answer;
    }
};