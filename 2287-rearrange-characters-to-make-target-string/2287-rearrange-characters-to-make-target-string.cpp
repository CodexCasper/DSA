class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        //TC:O(n + m) , SC:O(1)
        unordered_map<char,int> available;
        unordered_map<char,int> required;

        for(char ch: s) available[ch]++;

        for(char c: target) required[c]++;

        int ans = INT_MAX;
        for(auto it: required) {

            char ch = it.first;
            int count = it.second;

            ans = min(ans , available[ch] / count);
        }
        return ans;
    }
};