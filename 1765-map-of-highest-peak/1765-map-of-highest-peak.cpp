class Solution {
public:
vector<int> dr= {-1 , 1 , 0 , 0};
vector<int> dc = {0 , 0 , -1 , 1};

bool valid(int row , int col , int n , int m){
    if(row < 0 || col < 0 || row >= n || col >=m) return false;
    return true;
}
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int n = isWater.size();
        int m = isWater[0].size();

        vector<vector<int>> result = isWater;
        vector<vector<int>> vis(n , vector<int>(m , 0));
        queue<pair<int,int>> q;
        
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(isWater[i][j] == 1){
                    q.push({i , j});
                    vis[i][j] = -1;
                    result[i][j] = 0;
                }
            }
        }
        while(!q.empty()){
                pair<int,int> node = q.front();
                q.pop();

                int row = node.first;
                int col = node.second;

                for(int k = 0 ; k < 4 ; k++){
                    int newrow = row + dr[k];
                    int newcol = col + dc[k];

                    if(valid(newrow , newcol , n , m) &&
                       isWater[newrow][newcol] == 0 &&
                       vis[newrow][newcol] != -1) {

                        q.push({newrow , newcol});
                        vis[newrow][newcol] = -1;
                        result[newrow][newcol] = result[row][col] + 1;
                       }
                }
        }
        return result;
    }
};