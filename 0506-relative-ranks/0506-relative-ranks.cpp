class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        //TC:O(N logN) + O(N logN)
        //SC:O(N) + O(N)
        priority_queue<pair<int,int>> pq;

        int n = score.size();
        for(int i = 0 ; i < n ; i++){
            pq.push({score[i] , i});
        }

        vector<string>ans(n);
        int rank = 0;
        while(!pq.empty()) {

            pair<int,int> curr = pq.top();
            pq.pop();

            int idx = curr.second;

            if(rank == 0) {
                ans[idx] = "Gold Medal";
            }
            else if(rank == 1) {
                ans[idx] = "Silver Medal";
            }
            else if(rank == 2) {
                ans[idx] = "Bronze Medal";
            }
            else{
                ans[idx] = to_string(rank + 1);
            }
            rank++;
        }
        return ans;
    }
};