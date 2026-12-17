class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        /*
        //TC:O(n * n) , SC:O(1)
        int count = 0;
        int n = nums.size();

        for(int i = 0 ; i < n - 2 ; i++){
            int diff = nums[i+1] - nums[i];

            for(int j = i+2; j < n ; j++){

                int diff2 = nums[j] - nums[j-1];

                if(diff2 == diff) count++;
                else break;
            }
        }
        return count;
        */
        //TC:O(N) , SC:O(1)
        int left = 0;   // Start of current arithmetic window
        int count = 0;  // Total arithmetic subarrays

        for(int right = 2; right < nums.size(); right++){

        // Calculate the last two consecutive differences
           int diff1 = nums[right] - nums[right-1];
           int diff2 = nums[right-1] - nums[right-2];

           if(diff1 == diff2) {
           // Count all valid arithmetic subarrays ending at right
           count += right - left - 1;
           }
           else {
           // Difference changed, start a new window
           left = right - 1;
           }
        }
        return count;
    }
};