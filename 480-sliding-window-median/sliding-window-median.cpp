#include <vector>
#include <set>

using namespace std;

class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        multiset<long long> low; 
        multiset<long long> high; 
        vector<double> ans;

        auto balance = [&]() {
            while (low.size() > high.size() + 1) {
                auto it = prev(low.end());
                high.insert(*it);
                low.erase(it);
            }
            while (high.size() > low.size()) {
                auto it = high.begin();
                low.insert(*it);
                high.erase(it);
            }
        };

        auto getMedian = [&]() -> double {
            if (k % 2 == 1) {
                return static_cast<double>(*prev(low.end()));
            }
            return (*prev(low.end()) + *high.begin()) / 2.0;
        };

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            long long x = nums[i];
            if (low.empty() || x <= *prev(low.end())) {
                low.insert(x);
            } else {
                high.insert(x);
            }
            balance();

            if (i >= k) {
                long long out = nums[i - k];
                auto itLow = low.find(out);
                if (itLow != low.end()) {
                    low.erase(itLow);
                } else {
                    auto itHigh = high.find(out);
                    if (itHigh != high.end()) {
                        high.erase(itHigh);
                    }
                }
                balance();
            }

            if (i >= k - 1) {
                ans.push_back(getMedian());
            }
        }

        return ans;
    }
};