class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        //TC:O(n) , SC:O(n)
        vector<int> less , equal , greater;

        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] < pivot) less.push_back(nums[i]);
            else if(nums[i] == pivot) equal.push_back(nums[i]);
            else greater.push_back(nums[i]);
        }
        /*
        int j = 0 , k = 0;
        while(j < equal.size()){
            less.push_back(equal[j]);
            j++;
        }
        while(k < greater.size()){
            less.push_back(greater[k]);
            k++;
        }
        */
        less.insert(less.end() , equal.begin() , equal.end());
        less.insert(less.end() , greater.begin() , greater.end());
        return less;
    }
};