class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int> leftsum(n);
        vector<int> rightsum(n);
        vector<int> answer(n);

        leftsum[0] = 0;
        for(int i = 1 ; i < n ; i++){
            leftsum[i] = leftsum[i - 1] + nums[i - 1];
        }
        rightsum[n-1] = 0;
        for(int j = n-2 ; j >= 0 ; j--){
            rightsum[j] = rightsum[j + 1] + nums[j + 1];
        }
        int x = 0 , y = 0;
        for(int k = 0 ; k < n ; k++){
            if(x < n && y < n){
                 answer[k] = abs(leftsum[x] - rightsum[y]);
            x++;
            y++;
            }
        }
        return answer;
    }
};