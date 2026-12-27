class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        /*
        int n = nums.size();
        int count = 0;
        for(int i = 0 ; i < n ; i++){
            int sum = 0;
            for(int j = i ; j < n ; j++){
                sum += nums[j];
                
                if(sum == k){
                    count++;
                }
            }
        }
        return count;
        */
        int n = nums.size();

        int prefixsum = 0 , count = 0;
        unordered_map<int,int> mpp;

        mpp[0] = 1;

        for(int i = 0 ; i < n ; i++){

            prefixsum += nums[i];

            int remaining = prefixsum - k;
            if(mpp.find(remaining) != mpp.end()){
                count += mpp[remaining];
            }
            mpp[prefixsum]++;
        }
        return count;
    }
};