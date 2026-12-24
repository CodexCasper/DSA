class Solution {
public:
    int maxVowels(string s, int k) {
        //TC:O(n) , SC:O(1)
        unordered_set<char> st = {'a' , 'e' , 'i' , 'o' , 'u'};

        int currvowels = 0;
        int maxvowels = 0;

        for(int right = 0 ; right < s.size() ; right++){

            if(st.count(s[right])) currvowels++;

            if(right >= k && st.count(s[right - k])) currvowels--;

            maxvowels = max(maxvowels , currvowels);
        }
        return maxvowels;
    }
};