class Solution {
public:
    long long appealSum(string s) {
        long long lastPos[26];
        fill(begin(lastPos), end(lastPos), -1);

        long long currAppeal = 0;
        long long totalAppeal = 0;

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            int c = s[i] - 'a';

            currAppeal += i - lastPos[c];
            lastPos[c] = i;
            totalAppeal += currAppeal;
        }

        return totalAppeal;
    }
};