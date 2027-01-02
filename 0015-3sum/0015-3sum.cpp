class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end()); // to make our searching easy
        vector<vector<int>> answer;

        for( int i = 0 ; i < nums.size() - 2 ; i++ ){  // nums.size()-2 bcoz k will be placed at n-1 and it will traverse backward so no need of traversing there
            if(i > 0 && nums[i] == nums[i-1]){    //skip the duplicate element
                continue;
            }
            //putting one pointer after i and second at last and traverse 
            int j = i + 1, k = nums.size() - 1;
            while( j < k ){
                
                int sum = nums[i] + nums[j] + nums[k];

                //if sum is equal to 0 then push back and find more triplets
                if( sum == 0 ){
                    answer.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;

                    //skip the duplicate element 
                    while( j< k && nums[j] == nums[j-1] )
                    j++;
                }

                else if ( sum < 0 ){
                    j++;
                }

                else{
                    k--;
                }
            }
        }
        return answer;
    }
};