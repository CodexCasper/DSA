class Solution {
public:
bool dfs(vector<vector<int>>& edges,vector<bool> &vis, int source, int destination){
    if(source == destination) return true;

    vis[source] = true;
    for(int i = 0 ; i < edges[source].size() ; i++){
        int neigh = edges[source][i];

        if(!vis[neigh]){

            if(dfs(edges ,vis, neigh , destination)) return true;
        }
    }
    return false;
}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        //TC:O(V + E) , SC:O(V + E)
        vector<vector<int>> adj(n);
        for(int i = 0 ; i < edges.size() ; i++){

            int src = edges[i][0];
            int dest = edges[i][1];

            adj[src].push_back(dest);
            adj[dest].push_back(src);
        }
        vector<bool> vis(n , false);

        return dfs(adj , vis , source , destination);
    }
};