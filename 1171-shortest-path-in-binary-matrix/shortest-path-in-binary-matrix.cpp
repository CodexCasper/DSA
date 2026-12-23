class Solution {
public:
vector<int> dr = {-1 , 1 , 0 , 0 , 1 , -1 , 1 , -1};
vector<int> dc = {0 , 0 , -1 , 1 , 1 , 1 , -1 , -1};

bool valid(int row , int col , int n , int m){
    if(row < 0 || col < 0 || row >= n || col >= m) return false;
    return true;
}
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;

        vector<vector<int>>vis(n , vector<int>(n , 0));
        queue<pair<pair<int,int>, int>> q;

        q.push({{0,0} , 1});
        vis[0][0] = 1;

        while(!q.empty()){
            pair<pair<int,int>,int> node = q.front();
            q.pop();

            int row = node.first.first;
            int col = node.first.second;
            int length = node.second;

            if(row == n - 1 && col == n - 1) return length;

            for(int k = 0 ; k < 8 ; k++){
                int newrow = row + dr[k];
                int newcol = col + dc[k];

                if(valid(newrow , newcol , n , n) &&
                   grid[newrow][newcol] == 0 &&
                   !vis[newrow][newcol]) {

                    q.push({{newrow , newcol} , length + 1});
                    vis[newrow][newcol] = 1;
                   }
            }
        }
        return -1;
    }
};