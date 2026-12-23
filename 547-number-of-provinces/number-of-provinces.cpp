class Solution {
public:
void dfs(vector<vector<int>>& arr , vector<bool>& vis , int node , int n){
    vis[node] = true;
    for(int i = 0 ; i < n; i++) {
        int nextcity = arr[node][i];
        if(nextcity == 1 && !vis[i]){
            dfs(arr, vis ,i , n);
        }
    }
}
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vector<bool> vis(n , false);
        int provinces = 0;
        for(int i = 0 ; i < n ; i++){

            if(!vis[i]){
                provinces++;
                dfs(isConnected , vis , i , n);
            }
        }
        return provinces;
    }
};