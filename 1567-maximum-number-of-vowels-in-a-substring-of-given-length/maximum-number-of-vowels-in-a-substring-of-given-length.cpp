class Solution {
public:
    int maxVowels(string s, int k) {
        //TC:O(n) , SC:O(1)
        unordered_set<char> vowels = {'a' , 'e' , 'i' , 'o' , 'u'};

        int currvowels = 0;
        int maxvowels = 0;
        for(int i = 0 ; i < s.size() ; i++){
            if(vowels.count(s[i])) currvowels++;

            if(i >= k && vowels.count(s[i - k])) currvowels--;

            maxvowels = max(maxvowels , currvowels);
        }
        return maxvowels;
    }
};