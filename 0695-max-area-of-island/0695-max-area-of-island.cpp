class Solution {
public:

vector<int> dr = {-1 , 1 , 0 , 0};
vector<int> dc = {0 , 0 , -1 , 1};

bool valid(int row , int col , int n , int m){
    if(row < 0 || col < 0 || row >= n || col >= m) return false;
    return true;
}

int dfs(vector<vector<int>>& grid , vector<vector<bool>> &vis , int row , int col){
    vis[row][col] = true;

    int n = grid[0].size();
    int m = grid.size();
    int area = 1;
    for(int k = 0 ; k < 4 ; k++){
        int newrow = row + dr[k];
        int newcol = col + dc[k];

        if(valid(newrow , newcol , m , n) && grid[newrow][newcol] == 1 &&
           !vis[newrow][newcol]) {
            area += dfs(grid , vis , newrow , newcol);
           }
    }
    return area;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> vis(m , vector<bool>(n ,false));
        int maxarea = 0;
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){

                if(grid[i][j] == 1 && !vis[i][j]){

                    int area = dfs(grid , vis , i , j);
                    maxarea = max(maxarea , area);
                }
            }
        }
        return maxarea;
    }
};