class Solution {
public:
// vis: 0      1      3   
//      true   true   true
void dfs(vector<vector<int>>& rooms ,int node, vector<bool>& vis , int n){
    vis[node] = true;

    for(int i = 0 ; i < rooms[node].size() ; i++){
        int neigh = rooms[node][i];

        if(!vis[neigh]){
            dfs(rooms , neigh , vis , n);
        }
    }
}
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> vis(n ,false);

        dfs(rooms , 0 , vis , n);
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]) return false;
        }
        return true;
    }
};