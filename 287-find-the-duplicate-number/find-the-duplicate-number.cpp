class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        /*TC:O(n) , SC:O(n)
        unordered_map<int,int>mpp;
        for(int num : nums){
            if(mpp.find(num) != mpp.end()) return num;

            mpp[num] = 1;
        }
        return -1;
        */
        int slow = nums[0]; //1;
        int fast = nums[0]; //1;

        do{
            slow = nums[slow]; //3
            fast = nums[nums[fast]]; //3 2
        }while(slow != fast);
            slow = nums[0];

            while(slow != fast){
                slow = nums[slow];
                fast = nums[fast];
            }
        return slow;
    }
};