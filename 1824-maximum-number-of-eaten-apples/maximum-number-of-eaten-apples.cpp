class Solution {
public:
    int eatenApples(vector<int>& apples, vector<int>& days) {

        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>
        > minheap;
        
        int n = apples.size();
        int apple = 0;
        int i = 0;

        while(i < n || !minheap.empty()) {

            while(!minheap.empty() && minheap.top().first <= i){
                minheap.pop();
            }

            if(i < n && apples[i] > 0) {
                minheap.push({i + days[i] , apples[i]});
            }

            if(!minheap.empty()) {

                auto p = minheap.top();
                minheap.pop();

                int expire = p.first;
                int count = p.second;

                apple++;

                if(count > 1) {
                    minheap.push({expire, count - 1});
                }
            }
            i++;
        }
        return apple;  
    }
};