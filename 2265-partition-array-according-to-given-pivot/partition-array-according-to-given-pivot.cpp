class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        //TC:O(n) , sC:O(n)
        vector<int> less , equal , greater;
        for(int x : nums){
            if(x < pivot) less.push_back(x);
            else if(x == pivot) equal.push_back(x);
            else greater.push_back(x);
        }
        int j = 0 , k = 0;
        while(j < equal.size()){
            less.push_back(equal[j]);
            j++;
        }
        while(k < greater.size()){
            less.push_back(greater[k]);
            k++;
        }
        return less;
    }
};