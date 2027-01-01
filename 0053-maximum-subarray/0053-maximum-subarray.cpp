class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int bestending = nums[0] , ans = nums[0];
        for(int i = 1; i < n ; i++){
            int choice1 = bestending + nums[i];
            int choice2 = nums[i];

            bestending = max(choice1,choice2);
            ans = max(ans,bestending);
        }
        return ans;
    }
};