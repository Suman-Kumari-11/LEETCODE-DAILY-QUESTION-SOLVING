#include <cmath>
#include <string>

using namespace std;

class Solution {
public:
    string smallestGoodBase(string n) {
        unsigned long long num = stoull(n);
        int maxLen = static_cast<int>(log2(static_cast<long double>(num))) + 1;

        for (int m = maxLen; m >= 2; --m) {
            unsigned long long left = 2;
            unsigned long long right = static_cast<unsigned long long>(
                pow(static_cast<long double>(num), 1.0L / (m - 1))
            ) + 1;

            while (left <= right) {
                unsigned long long mid = left + (right - left) / 2;
                unsigned long long sum = 1;
                unsigned long long cur = 1;
                bool overflow = false;

                for (int i = 1; i < m; ++i) {
                    if (cur > num / mid) {
                        overflow = true;
                        break;
                    }
                    cur *= mid;
                    if (sum > num - cur) {
                        overflow = true;
                        break;
                    }
                    sum += cur;
                }

                if (overflow || sum > num) {
                    right = mid - 1;
                } else if (sum < num) {
                    left = mid + 1;
                } else {
                    return to_string(mid);
                }
            }
        }

        return to_string(num - 1);
    }
};