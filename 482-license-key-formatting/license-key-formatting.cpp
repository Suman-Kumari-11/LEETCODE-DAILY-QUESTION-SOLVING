#include <algorithm>
#include <cctype>
#include <string>

using namespace std;

class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string result;
        int groupCount = 0;

        for (int i = static_cast<int>(s.size()) - 1; i >= 0; --i) {
            if (s[i] == '-') continue;

            if (groupCount == k) {
                result.push_back('-');
                groupCount = 0;
            }

            result.push_back(static_cast<char>(toupper(static_cast<unsigned char>(s[i]))));
            ++groupCount;
        }

        reverse(result.begin(), result.end());
        return result;
    }
};