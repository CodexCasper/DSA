class Solution {
public:
    int longestPalindrome(string s) {
        //TC:O(N + U) 
        //SC:O(U)
        unordered_map<char,int> freq;

        for(char ch: s) freq[ch]++;

        int length = 0;
        bool hasOdd = false;
        
        for(auto it: freq) {
            int count = it.second;

            if(count % 2 == 0) {
                length += count;
            }
            else {
                length += count - 1;
                hasOdd = true;
            }
        }
        if(hasOdd) return length + 1;
        return length;
    }
};