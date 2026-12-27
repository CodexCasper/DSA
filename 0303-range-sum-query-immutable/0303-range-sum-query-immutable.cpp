class NumArray {
public:
vector<int> arr;
vector<int> pre;
    NumArray(vector<int>& nums) {
        //arr = nums;
        int n = nums.size();
        pre.resize(n);
        pre[0] = nums[0];

        for(int i = 1 ; i < n ; i++){
            pre[i] = pre[i - 1] + nums[i];
        }
    }
    
    int sumRange(int left, int right) {
        /*
        //TC:O(n + Qn) , SC:O(n)
        int sum = 0;
        for(int i = left ; i <= right ; i++){
            sum += arr[i];
        }
        return sum;
        */
        //TC:O(n + q) , SC:O(n)
        if(left == 0) return pre[right];

        return pre[right] - pre[left - 1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */