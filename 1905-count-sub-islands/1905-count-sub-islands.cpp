class Solution {
public:
    vector<int> dx = {1,0,-1,0} , dy = {0,1,0,-1};
    int dfs(vector<vector<int>> &g1,vector<vector<int>> &g2,int i,int j){
        int sol = 1;
        if(g1[i][j]!=g2[i][j])sol = 0;
        g2[i][j] = 0;
        for(int x = 0; x<4;x++){
            int nx = i + dx[x];
            int ny = j + dy[x];
            if(nx<0 || ny<0 || nx>=g2.size() || ny>=g2[0].size() || g2[nx][ny]==0)continue;
            sol = sol * dfs(g1,g2,nx,ny);
        }
        return sol;
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int ans = 0;
        for(int i=0;i<grid2.size();i++){
            for(int j=0;j<grid2[0].size();j++){
                if(grid2[i][j]==1){
                    ans+=dfs(grid1,grid2,i,j);
                }
            }
        }
        return ans;
    }
};