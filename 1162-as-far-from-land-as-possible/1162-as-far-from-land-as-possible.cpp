class Solution {
public:
vector<int> dr = {-1 , 1 , 0 ,0};
vector<int> dc = {0 , 0 , - 1 , 1};
bool valid(int row , int col , int n , int m){
    if(row < 0 || col < 0 || row >= n || col >= m){
        return false;
    }
    return true;
}
    int maxDistance(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int,int>>q;

        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){

                if(grid[i][j] == 1){
                    q.push({i , j});
                }
            }
        }
        
        if(q.empty() || q.size() == n * n) return -1;

        int len = -1;
        while(!q.empty()) {
            len++;
            int s = q.size();

            while(s--){

                pair<int,int> node = q.front();
                q.pop();

                int row = node.first;
                int col = node.second;

                for(int k = 0 ; k < 4 ; k++){
                   int newrow = row + dr[k];
                   int newcol = col + dc[k];

                   if(valid(newrow , newcol , n , n) &&
                      grid[newrow][newcol] == 0){

                        q.push({newrow , newcol});
                        grid[newrow][newcol] = 1;
                   }
            }
          }
        }
        return len;
    }
};