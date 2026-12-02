class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();
        int m = nums2.size();

        priority_queue<pair<int, pair<int,int>> ,
                       vector<pair<int , pair<int,int>>>,
                       greater<pair<int , pair<int,int>>>
                       > minheap;

        for(int i = 0 ; i < min(n,k) ; i++) {

            minheap.push({nums1[i] + nums2[0] ,{i,0}} );
        }

        vector<vector<int>> ans;
        while(k-- && !minheap.empty()) {

            pair<int,pair<int,int>> curr = minheap.top();
            minheap.pop();

            int i = curr.second.first;
            int j = curr.second.second;

            ans.push_back({nums1[i] , nums2[j]});

            if(j + 1 < m) {
                minheap.push({nums1[i] + nums2[j+1],
                        {i , j+1}});
            }
        }
        return ans;                     
    }
};