class Solution {
public:
    int longestSubstring(string s, int k) {
        /*
        //TC:O(n * n * n)
        int n = s.size();;
        int maxi = 0;

        for(int i = 0 ; i < n ; i++){
            unordered_map<char,int> mpp;
            for(int j = i ; j < n ; j++){
                mpp[s[j]]++;

                bool valid = true;
                for(auto it: mpp){
                    if(it.second < k){
                        valid = false;
                        break;
                    }
                }
                if(valid){
                    maxi = max(maxi , j - i + 1);
                }
            }
        }
        return maxi;
        */
        //TC:O(26 * n) , sC:O(26)
        int n = s.size();
int maxi = 0;  // Stores the maximum valid substring length

// Try every possible number of distinct characters (1 to 26)
for(int targetunique = 1; targetunique <= 26; targetunique++){

    // Frequency of each character in the current window
    unordered_map<char, int> mpp;

    int left = 0;       // Left boundary of sliding window
    int unique = 0;     // Number of distinct characters in window
    int countK = 0;     // Number of distinct characters having frequency >= k

    // Expand the window by moving right
    for(int right = 0; right < n; right++){

        char ch = s[right];

        // If character is appearing for the first time,
        // increase the number of distinct characters
        if(mpp[ch] == 0) unique++;

        // Increase frequency of current character
        mpp[ch]++;

        // If frequency reaches exactly k (k-1 to k),
        // this character now satisfies the frequency condition
        if(mpp[ch] == k) countK++;

        // Shrink the window if distinct characters exceed targetunique
        while(unique > targetunique){

            char leftchar = s[left];

            // If its frequency is exactly k before removal,
            // removing it will make its frequency less than k
            if(mpp[leftchar] == k){
                countK--;
            }

            // Remove the leftmost character from the window
            mpp[leftchar]--;

            // If its frequency becomes zero, it is no longer
            // present in the window, so decrease unique
            if(mpp[leftchar] == 0){
                unique--;
            }

            // Move left boundary forward
            left++;
        }

        // Valid window conditions:
        // 1. Exactly targetunique distinct characters
        // 2. Every distinct character has frequency >= k
        if(unique == targetunique && countK == unique){

            // Update the maximum valid substring length
            maxi = max(maxi, right - left + 1);
        }
    }
}

return maxi;
    }
};