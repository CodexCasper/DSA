class Solution {
public:
void dfs(vector<vector<int>>& rooms , vector<bool> &vis , int node){
    //TC:O(v + e) , SC:O(v)
    vis[node] = true;

    for(int i = 0 ; i < rooms[node].size() ; i++){
        int key = rooms[node][i];

        if(!vis[key]){
            dfs(rooms , vis , key);
        }
    }
}
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> vis(n , false);

        dfs(rooms , vis , 0);

        for(int i = 0 ; i < n ; i++){
            if(!vis[i]) return false;
        }
        return true;
    }
};