class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();

        vector<pair<int,int>> v;

        for(int i = 0 ; i < n ; i++){
            v.push_back({nums2[i] , nums1[i]});
        }
        sort(v.begin() , v.end() , greater<pair<int,int>>());

        priority_queue<int , vector<int>, greater<int>> pq;
        
        long long ans = 0;
        long long sum = 0;

        for(int i = 0 ;i < n ; i++){

            int one = v[i].first;
            int two = v[i].second;

            sum += two;
            pq.push(two);

            if(pq.size() > k){
                sum -= pq.top();
                pq.pop();
            }
            if(pq.size() == k){
                ans = max(ans , sum * one);
            }
        }
        return ans;
    }
};