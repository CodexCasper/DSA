class Solution {
public:
bool dfs(vector<vector<int>> &adj , int n , int src , int dest ,  vector<bool> &vis){

    if(src == dest) return true;
    vis[src] = true;
    for(int i = 0 ; i < adj[src].size() ; i++){
        int neigh = adj[src][i];
        
        if(!vis[neigh]) {
            if(dfs(adj , n , neigh , dest , vis)) return true;
        }
    }
    return false;
}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        
        //[[1,2] , [0,2] , [0,1]]
        for(int i = 0 ; i < edges.size() ; i++){
            int src = edges[i][0];
            int dest = edges[i][1];

            adj[src].push_back(dest);
            adj[dest].push_back(src);
        }
        vector<bool> vis(n , false);
        return dfs(adj , n , source ,destination , vis);
    }
};