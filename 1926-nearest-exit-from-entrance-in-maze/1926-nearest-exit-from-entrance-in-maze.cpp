class Solution {
public:
vector<int> dr = {-1 , 1 , 0 , 0};
vector<int> dc = {0 , 0 , -1 , 1};

bool valid(int row , int col , int n , int m){
    if(row < 0 || col < 0 || row >= n || col >= m) return false;
    return true;
}
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int row = entrance[0];
        int col = entrance[1];

        int n = maze.size();
        int m = maze[0].size();

        queue<pair<int,int>> q;
        q.push({row , col});
        maze[row][col] = '+';
        int steps = 0;

        while(!q.empty()){
            steps++;
            int s = q.size();

            while(s--){

            pair<int,int> node = q.front();
            q.pop();

            int r = node.first;
            int c = node.second;
            for(int k = 0 ; k < 4 ; k++){
                int newrow = r + dr[k];
                int newcol = c + dc[k];

                if(valid(newrow , newcol , n , m) &&
                maze[newrow][newcol] == '.') {

                    if(newrow == 0 || newrow == n-1 ||newcol == 0|| newcol == m-1) return steps;

                    q.push({newrow , newcol});;
                    maze[newrow][newcol] = '+';
                }
            }
            }
        }
        return -1;
    }
};