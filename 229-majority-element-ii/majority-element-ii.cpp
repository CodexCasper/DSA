class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1 = 0;
        int candidate2 = 0;
        int vote1 = 0 , vote2 = 0;

        for(int num: nums){
            if(num == candidate1){
                vote1++;
            }
            else if(num == candidate2){
                vote2++;
            }
            else if(vote1 == 0){
                candidate1 = num;
                vote1++;
            }
            else if(vote2 == 0){
                candidate2 = num;
                vote2++;
            }
            else{
                vote1--;
                vote2--;
            }
        }

        int freq1 = 0;
        int freq2 = 0;
        for(int value : nums){
            if(value == candidate1){
                freq1++;
            }
            else if(value == candidate2){
                freq2++;
            }
        }

        vector<int>res;
        int threshold = nums.size() /3;
        if(freq1 > threshold) res.push_back(candidate1);
        if(freq2 > threshold) res.push_back(candidate2);

        return res;
    }
};