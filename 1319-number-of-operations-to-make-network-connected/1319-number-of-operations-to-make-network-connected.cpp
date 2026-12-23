class Solution {
public:
void dfs(int n,int node, vector<vector<int>>& adj , vector<bool> &vis){

    vis[node] = true;
    for(int i = 0 ; i < adj[node].size() ; i++){
        int neigh = adj[node][i];

        if(!vis[neigh]) dfs(n , neigh , adj , vis);
    }
}
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() < n - 1) return -1;
        
        //   0     1       2     3
        // {1,2}  {0,2}  {0,1}  {}
        vector<vector<int>> adj(n);
        for(int i = 0 ; i < connections.size() ; i++){
            int src = connections[i][0];
            int dest = connections[i][1];

            adj[src].push_back(dest);
            adj[dest].push_back(src);
        }
        int components = 0;
        vector<bool> vis(n , false);

        for(int i = 0 ; i < n ; i++){

            if(!vis[i]){
                components++;
                dfs(n , i , adj , vis);
            }
        }
        return components - 1;
    }
};