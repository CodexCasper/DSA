class Solution {
public:
    int maxFreq(string s, int maxLetters, int minSize, int maxSize) {
        
        int left = 0;
        vector<int> freq(26 , 0);
        int distinct = 0;
        unordered_map<string,int> mpp;
        int ans = 0;

        for(int right = 0 ; right < s.size() ; right++){

            if(freq[s[right] - 'a'] == 0) {
                distinct++;
            }

            freq[s[right] - 'a']++;

            if(right - left + 1 > minSize){

                freq[s[left] - 'a']--;

                if(freq[s[left] - 'a'] == 0){
                    distinct--;
                }

                left++;
            } 

            if(right - left + 1 == minSize){

                if(distinct <= maxLetters){

                    string sub = s.substr(left , minSize);
                    mpp[sub]++;
                    ans = max(ans , mpp[sub]);

                }
            }
        }
        return ans;
    }
};