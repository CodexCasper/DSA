class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        /*
        //TC:O(m) + O((n-m+1) * (m)) == O(n * m) , SC:O(1) atmost 26 entries for lowercase english letters
        int m = s1.size();
        int n = s2.size();

        if(m > n) return false;

        unordered_map<char,int> s1map;

        //a -> 1 , b -> 1
        for(char ch: s1) s1map[ch]++;

        for(int i = 0 ; i <= n-m ; i++) {

            unordered_map<char,int> s2map;
            for(int j = i ; j < i+m ; j++){

                s2map[s2[j]]++;
            }
            if(s1map == s2map) return true;
        }
        return false;
        */
        //TC:O(m) + O(m) + O(n - m)
        //SC:O(26) + O(26)
        int m = s1.size();
        int n = s2.size();

        unordered_map<char,int> s1map;
        unordered_map<char,int> s2map;

        if(m > n) return false;
        
        for(char ch: s1) s1map[ch]++;

        for(int i = 0 ; i < m ; i++) s2map[s2[i]]++;

        if(s2map == s1map) return true;

        for(int right = m ; right < n ; right++){

            char leftchar = s2[right - m];
            s2map[leftchar]--;

            if(s2map[leftchar] == 0) s2map.erase(leftchar);

            s2map[s2[right]]++;

            if(s2map == s1map) return true;
        }
        return false;
    }
};