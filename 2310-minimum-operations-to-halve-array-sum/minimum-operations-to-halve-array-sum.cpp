class Solution {
public:
    int halveArray(vector<int>& nums) {

        int n = nums.size();
        double sum = 0;

        priority_queue<double> maxheap;
        
        //TC:O(n logn) + O(k logn) , SC:O(n) k = operations
        for(int num: nums) {

            sum += num;
            maxheap.push((double)num);
        }

        double reduced = 0;
        int count = 0;
        double sumhalf = sum / 2.0;
        while(reduced < sumhalf) {

            double curr1 = maxheap.top();
            maxheap.pop();

            double half = curr1 / 2.0;
                reduced += half;
                maxheap.push(half);
                count++;
        }
        return count;
    }
};