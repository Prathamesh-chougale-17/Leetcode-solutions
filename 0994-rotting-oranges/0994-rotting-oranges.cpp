class Solution {
public:
    vector<int> dx = {0,1,0,-1}, dy = {1,0,-1,0};
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int t = -1;
        int m = grid.size(), n = grid[0].size();
        int cnt = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    cnt++;
                }
            }
        }
        if(cnt==0)return 0;
        while(!q.empty()){
            int z = q.size();
            for(int i=0;i<z;i++){
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                for(int j = 0;j<4;j++){
                    int nx = x+dx[j];
                    int ny = y+dy[j];
                    if(nx>=0 && ny>=0 && nx<m && ny<n && grid[nx][ny]==1){
                        cnt--;
                        grid[nx][ny] = 2;
                        q.push({nx,ny});
                    }
                }
            }
            t++;
        }
        cout<<cnt<<endl;
        if(cnt>0)return -1;
        return t;
    }
};