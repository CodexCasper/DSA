class Solution {
public:
    int hIndex(vector<int>& citations) {
        //tC:O(log n)
        int n = citations.size();
        int low = 0 , high = n - 1;

        while(low <= high){

            int mid = (low + high) / 2;

            if(citations[mid] >= n - mid){
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return n - low;
    }
};