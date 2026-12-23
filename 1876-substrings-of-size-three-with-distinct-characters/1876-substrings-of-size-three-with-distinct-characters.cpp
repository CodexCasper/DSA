class Solution {
public:
    int countGoodSubstrings(string s) {
        unordered_set<char> st;
        int n = s.size();
        int count = 0;

        for(int i = 0 ; i <= n - 3 ; i++){
            st.clear();

            for(int j = i ; j < i + 3 ; j++){
                st.insert(s[j]);
            }

            if(st.size() == 3) count++;
        }
        return count;
    }
};