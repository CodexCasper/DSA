class Solution {
public:
vector<int> dr = {-1 , 1 , 0 , 0};
vector<int> dc = {0 , 0 , -1 , 1};

bool valid(int row , int col , int n , int m){
    if(row < 0 || col < 0 || row >= n || col >= m) return false;
    return true;
}
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<vector<int>> vis(n , vector<int>(m , 0));
        vector<vector<int>> result = mat;

        queue<pair<int,int>> q;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){

                if(mat[i][j] == 0){
                    q.push({i , j});
                    vis[i][j] = -1;
                    result[i][j] == 0;
                }
            }
        }
        while(!q.empty()){
            int s = q.size();

            while(s--){
                pair<int,int> node = q.front();
                q.pop();

                int row = node.first;
                int col = node.second;

                for(int k = 0 ; k < 4 ; k++){
                    int newrow = row + dr[k];
                    int newcol = col + dc[k];

                    if(valid(newrow , newcol ,n , m) && 
                       mat[newrow][newcol] == 1 &&
                       vis[newrow][newcol] != -1) {

                        q.push({newrow , newcol});
                        result[newrow][newcol] = result[row][col] + 1;
                        vis[newrow][newcol] = -1;
                       }
                }
            }
        }
        return result;
    }
};