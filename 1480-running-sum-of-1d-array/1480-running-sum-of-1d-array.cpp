class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        /*
        int n= nums.size();
        vector<int> pre(n);
        for(int i = 0 ; i < n ; i++){
            int sum = 0;
            for(int j = 0 ; j <= i ; j++){
                sum += nums[j];
                pre[i] = sum;
            }
        }
        return pre;
        */
        int n = nums.size();
        vector<int> pre(n);
        pre[0] = nums[0];
        for(int i = 1 ; i < n ; i++){
            pre[i] = pre[i-1] + nums[i];
        }
        return pre;
    }
};