class Solution {
public:
    bool func(unordered_map<char,int> &need , unordered_map<char,int>& have) {
        for(auto it: need) {

            char ch = it.first;
            int freq = it.second;

            if(freq > have[ch]){
                return false;
            }
        }
        return true;
    }
public:
    bool canConstruct(string ransomNote, string magazine) {
        //TC:O(R + M ) + O(U) u stands for unique
        //SC:O(U)
        unordered_map<char,int> need;
        unordered_map<char,int> have;

        for(char ch: ransomNote) need[ch]++;
        for(char ch: magazine) have[ch]++;

        return func(need , have);
    }
};