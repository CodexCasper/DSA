class Solution {
public:
    vector<int> findKDistantIndices(vector<int>& nums, int key, int k) {
        /*
        //tC:O(n * n) , SC:O(1)
        int n = nums.size();
        vector<int> arr;
        for(int i = 0 ; i < n  ; i++){
            for(int j = 0 ; j < n ; j++){

                if(nums[j] == key && abs(i - j) <= k){
                    arr.push_back(i);
                    break;
                }
            }
        }
        return arr;
        */
        int n = nums.size();
        unordered_set<int> st;
        for(int j = 0 ; j < n ; j++){

            if(nums[j] == key){

                int start = max(0 , j - k);
                int end = min(n - 1 , j + k);

                for(int i = start ; i <= end ; i++){
                    st.insert(i);
                }
            }
        }
        vector<int> ans(st.begin() , st.end());
        sort(ans.begin() , ans.end());
        return ans;
    }
};