class Solution {
public:
vector<int> dr = {-1, 1, 0, 0};
vector<int> dc = {0, 0, -1, 1};

    bool valid(int row, int col, int n, int m) {
        if(row < 0 || col < 0 || row >= n || col >= m) {
            return false;
        }
        return true;
    }
    void dfs(vector<vector<int>>& grid , queue<pair<int,int>> &q , int row , int col , int n){

        if(!valid(row , col , n , n) || grid[row][col] != 1) return;

        grid[row][col] = 2;
        q.push({row , col});
        
        for(int k = 0 ; k < 4 ; k++){

            int nr = row + dr[k];
            int nc = col + dc[k];

            if(valid(nr , nc , n , n) && grid[nr][nc] == 1) {
                dfs(grid, q , nr , nc , n);
            }
        }
    }
    int shortestBridge(vector<vector<int>>& grid) {

        int n = grid.size();
        bool island = false;

        queue<pair<int,int>> q;
        for(int i = 0 ; i < n & !island; i++){
            for(int j = 0 ; j < n ; j++){

                if(grid[i][j] == 1){
                    dfs(grid , q , i , j , n);
                    island = true;
                    break;
                }
            }
        }
        int dist = 0;
        while(!q.empty()){
            int s = q.size();
            
            while(s--){
                pair<int,int> p = q.front();
                q.pop();

                int r = p.first;
                int c = p.second;

                for(int k = 0 ; k < 4 ; k++){

                    int x = r + dr[k];
                    int y = c + dc[k];
                   if(valid(x , y , n , n)){

                    if(grid[x][y] == 1) return dist;

                    if(grid[x][y] == 0){
                    q.push({x,y});
                    grid[x][y] = 2;

                    }
                   }
                }
            }
            dist++;
        }   
        return -1;
    }
};