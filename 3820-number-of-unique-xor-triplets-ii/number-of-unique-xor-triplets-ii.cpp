class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        const int MAX_XOR = 2048; 

        vector<int> uniqueNums = nums;
        sort(uniqueNums.begin(), uniqueNums.end());
        uniqueNums.erase(unique(uniqueNums.begin(), uniqueNums.end()), uniqueNums.end());
        
        int m = uniqueNums.size();
        vector<bool> pairXor(MAX_XOR, false);

        for (int i = 0; i < m; ++i) {
            for (int j = i; j < m; ++j) {
                pairXor[uniqueNums[i] ^ uniqueNums[j]] = true;
            }
        }
        
        
        vector<bool> tripletXor(MAX_XOR, false);
        for (int p = 0; p < MAX_XOR; ++p) {
            if (!pairXor[p]) continue;
            for (int x : uniqueNums) {
                tripletXor[p ^ x] = true;
            }
        }
        
        
        int count = 0;
        for (bool seen : tripletXor) {
            if (seen) ++count;
        }
        
        return count;
    }
};