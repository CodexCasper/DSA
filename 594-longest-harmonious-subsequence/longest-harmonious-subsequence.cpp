class Solution {
public:
    int findLHS(vector<int>& nums) {
        /*
        //TC:O(n cube)
        int n = nums.size();
        int maxi = 0;
        for(int i = 0 ; i < n ; i++){

            for(int j = 0 ; j < n ; j++){
                int diff = abs(nums[j] - nums[i]);

                if(diff == 1){

                    int count = 0;

                    for(int k = 0 ; k < n ; k++){

                        if(nums[i] == nums[k] ||
                           nums[j] == nums[k]) {
                            count++;
                           }
                    }
                    maxi = max(maxi , count);
                }
            }
        }
        return maxi;
        */
        //TC:O(n logn) + O(n) , SC:O(1)
        sort(nums.begin() , nums.end());

        int left = 0;
        int maxi = 0;
        for(int right = 0 ; right < nums.size() ; right++){

            while(nums[right] - nums[left] > 1) left++;

            if(nums[right] - nums[left] == 1) {
                maxi = max(maxi , right - left + 1);
            }
        }
        return maxi;
    }
};