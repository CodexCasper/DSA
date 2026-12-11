class Solution {
public:
    int firstUniqChar(string s) {
        //TC:O(N) , SC:O(U) , u stands for unique letters
       /* vector<int> freq(26 , 0);
        queue<pair<char,int>> q;

        for(int i = 0 ; i < s.size() ; i++){

            char ch = s[i];
            freq[ch - 'a']++;

            if(freq[ch - 'a'] == 1) {
                q.push({ch , i});
            }

            while(!q.empty() && freq[q.front().first - 'a'] > 1){
                q.pop();
            }
        }
        return q.empty() ? -1 : q.front().second;
        */
        unordered_map<char,int>mpp;
        for(char ch : s) mpp[ch]++;
        for(int i = 0 ; i < s.size() ; i++){
            if(mpp[s[i]] == 1) return i;
        }
        return -1;
    }
};