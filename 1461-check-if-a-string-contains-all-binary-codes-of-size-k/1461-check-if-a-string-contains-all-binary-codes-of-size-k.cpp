class Solution {
public:
    bool hasAllCodes(string s, int k) {
        /*
        //TC:O(n * k)
        unordered_set<string> st;
        int n = s.size();

        for(int i = 0 ; i <= n- k ; i++){
            string abc = s.substr(i , k);

            st.insert(abc);
        }
        return st.size() == pow(2,k);
        */
        //pow(2 , k) = 4
        //for k = 2 , all possible binary code will be 00 01 10 11 and here instead of generating every possible substr we will store binary code as integers in set 
        // mask means when we will shift the values ,i.e.
        int required = 1 << k;
        int mask = required - 1;
        unordered_set<int> st;
        int n = s.size();

        if(n - k + 1 < required){
                return false;
        }
        
        int num = 0;

        for(int i = 0 ; i < n ; i++){

            // num = 0 << 1 => 0 and '0' - '0' == 0 which is equal to and bitwise or operator(|) of that is 0 | 0 == 0 & 3 means last tow bit = 00
            num = ((num << 1) | (s[i] - '0')) & mask;

            if(i >= k - 1){
                st.insert(num);
            }

            if(st.size() == required){
                return true;
            }
        }
        return false;
    }
};