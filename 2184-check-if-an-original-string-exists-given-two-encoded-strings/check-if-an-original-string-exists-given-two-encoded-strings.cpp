class Solution {
    
    int memo[41][41][2001] = {};

    bool dfs(int i, int j, int diff, const string& s1, const string& s2) {
        int n = s1.size(), m = s2.size();

        if (i == n && j == m) {
            return diff == 0;
        }

        int offset = diff + 1000;
        if (memo[i][j][offset] != 0) {
            return memo[i][j][offset] == 2;
        }

        bool res = false;

        if (i < n && isdigit(s1[i])) {
            int val = 0;
            for (int k = i; k < n && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + val, s1, s2)) {
                    res = true;
                    break;
                }
            }
        }
        
        else if (j < m && isdigit(s2[j])) {
            int val = 0;
            for (int k = j; k < m && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - val, s1, s2)) {
                    res = true;
                    break;
                }
            }
        }
    
        else if (diff == 0) {
            if (i < n && j < m && s1[i] == s2[j]) {
                res = dfs(i + 1, j + 1, 0, s1, s2);
            }
        }
      
        else if (diff > 0) {
            if (j < m) {
                res = dfs(i, j + 1, diff - 1, s1, s2);
            }
        }
       
        else {
            if (i < n) {
                res = dfs(i + 1, j, diff + 1, s1, s2);
            }
        }

        memo[i][j][offset] = res ? 2 : 1;
        return res;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        return dfs(0, 0, 0, s1, s2);
    }
};