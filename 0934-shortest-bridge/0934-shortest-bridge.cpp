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

    void dfs(vector<vector<int>>& grid,
             queue<pair<int,int>>& q,
             int row, int col, int n) {

        if(!valid(row, col, n, n) || grid[row][col] != 1) {
            return;
        }

        grid[row][col] = 2;
        q.push({row, col});

        for(int k = 0; k < 4; k++) {

            int newrow = row + dr[k];
            int newcol = col + dc[k];

            if(valid(newrow, newcol, n, n) &&
               grid[newrow][newcol] == 1) {

                dfs(grid, q, newrow, newcol, n);
            }
        }
    }

    int shortestBridge(vector<vector<int>>& grid) {

        int n = grid.size();

        queue<pair<int,int>> q;

        bool island = false;

        for(int i = 0; i < n && !island; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 1) {
                    dfs(grid, q, i, j, n);
                    island = true;
                    break;
                }
            }
        }
        int dist = 0;
        while(!q.empty()) {

            int s = q.size();

            while(s--) {
                auto node = q.front();
                q.pop();

                int row = node.first;
                int col = node.second;
                for(int k = 0; k < 4; k++) {
                    int newrow = row + dr[k];
                    int newcol = col + dc[k];

                    if(valid(newrow, newcol, n, n)) {

                        if(grid[newrow][newcol] == 1) {
                            return dist;
                        }

                        if(grid[newrow][newcol] == 0) {
                            grid[newrow][newcol] = 2;
                            q.push({newrow, newcol});
                        }
                    }
                }
            }
            dist++;
        }
        return -1;
    }
};