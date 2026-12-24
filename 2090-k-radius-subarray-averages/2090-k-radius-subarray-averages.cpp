class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        //TC:O(n) , SC:O(1)
        int n = nums.size();
        vector<int> avg(n , -1);
        int windowsize = 2 * k + 1;

        if(windowsize > n) return avg;

        long long sum = 0;
        for(int i = 0 ; i < windowsize ; ++i){
            sum += nums[i];
        }

        avg[k] = sum / windowsize;

        for(int i = k + 1 ; i + k < n ; ++i){

            sum += nums[i + k];
            sum -= nums[i - k - 1];

            avg[i] = sum / windowsize;
        }
        return avg;
    }
};