class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.size();
        int half = n / 2;
        int freq[26] = {0};

        for (int i = 0; i < half; ++i) {
            freq[s[i] - 'a']++;
        }

        string left;
        left.reserve(half);
        for (int c = 0; c < 26; ++c) {
            left.append(freq[c], 'a' + c);
        }

        string right = left;
        reverse(right.begin(), right.end());

        if (n % 2 == 1) {
            return left + s[half] + right;
        }
        return left + right;
    }
};