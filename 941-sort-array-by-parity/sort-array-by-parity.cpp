class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        //TC:O(n) , SC:O(1)
        int left = 0;

        for(int right = 0 ; right < nums.size() ; right++){
            if(nums[right] % 2 == 1) continue;
            else if(nums[right] % 2 == 0){
                swap(nums[left] , nums[right]);
                left++;
            }
        }
        return nums;
    }
};