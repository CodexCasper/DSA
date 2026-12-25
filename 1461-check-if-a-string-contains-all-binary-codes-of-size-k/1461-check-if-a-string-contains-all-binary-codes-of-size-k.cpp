class Solution {
public:
    bool hasAllCodes(string s, int k) {
        /*
        unordered_set<string>st;
        int n = s.size();
        for(int i = 0 ; i <= n-k ; i++){
            string abc = substr(i,k);

            st.insert(abc);
        }
        return st.size() == pow(2,k);
        */
        unordered_set<int> st;
        int required = 1 << k;
        int mask = required - 1;
        int n = s.size();

        if(n - k + 1 < required) return false;

        int num = 0;
        for(int i = 0 ; i < n ; i++){

            num = ((num << 1) | s[i] - '0') & mask;

            if(i >= k-1){

            st.insert(num);
            }

            if(st.size() == required) return true;
            }
            return false;
    }
};