class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        int row[26] = {0};
        string r1 = "qwertyuiop";
        string r2 = "asdfghjkl";
        string r3 = "zxcvbnm";

        for (char c : r1) row[c - 'a'] = 1;
        for (char c : r2) row[c - 'a'] = 2;
        for (char c : r3) row[c - 'a'] = 3;

        vector<string> ans;
        for (const string& word : words) {
            int targetRow = row[tolower(static_cast<unsigned char>(word[0])) - 'a'];
            bool valid = true;

            for (char c : word) {
                if (row[tolower(static_cast<unsigned char>(c)) - 'a'] != targetRow) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                ans.push_back(word);
            }
        }

        return ans;
    }
};