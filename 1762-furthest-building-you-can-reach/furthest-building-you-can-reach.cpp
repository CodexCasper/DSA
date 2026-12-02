class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        //TC:(n logn) , SC:O(N)
        priority_queue<int> maxheap;

        for(int i = 0 ; i < heights.size() - 1 ; i++) {

            int diff = (heights[i+1] - heights[i]);

            if(diff <= 0) continue;

                bricks -= diff;
                maxheap.push(diff);

                if(bricks < 0) {

                    if(ladders == 0) return i;
                    bricks += maxheap.top();
                    maxheap.pop();
                    ladders--;
                }
            
        }
        return heights.size() -1;
    }
};