class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        priority_queue<int , vector<int>, greater<int>> pq;
        unordered_map<int,int> mpp;

        for(int num: arr) {
            mpp[num]++;
        }

        for(auto it: mpp) {
            pq.push(it.second);
        }

        while(k > 0 && !pq.empty()) {

            int freq = pq.top();
           
            if(k >= freq) {
                k -= freq;
                pq.pop();
            }
            else break;
        }
        return pq.size();
    }
};