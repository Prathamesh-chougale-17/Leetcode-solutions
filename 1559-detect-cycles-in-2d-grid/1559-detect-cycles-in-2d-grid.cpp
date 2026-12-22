class Solution {
    vector<vector<int>> adj = {{1,0},{0,1},{-1,0},{0,-1}};
public:
    bool dfs(vector<vector<char>>& grid,vector<vector<bool>> &vis,int i,int j,int pi,int pj){
        vis[i][j] = true;
        bool sol = false;
        for(auto &x:adj){
            int nx = i + x[0];
            int ny = j + x[1];
            if(nx>=0 && ny>=0 && nx<grid.size() && ny<grid[0].size() && nx!=pi && ny!=pj && vis[nx][ny] && grid[nx][ny]==grid[i][j]){
                    return true;
            }
            if(nx>=0 && ny>=0 && nx<grid.size() && ny<grid[0].size() && !vis[nx][ny] && grid[nx][ny]==grid[i][j]){
                sol = sol || dfs(grid,vis,nx,ny,i,j);
            }
        }
        return sol;
    }
    bool containsCycle(vector<vector<char>>& grid) {
        vector<vector<bool>> vis(grid.size(),vector<bool> (grid[0].size(),false));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(!vis[i][j] && dfs(grid,vis,i,j,-1,-1))return true;
            }
        }
        return false;
    }
};