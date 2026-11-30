class Solution {
    public int back(int[][] g,int i1,int j1,int i2,int j2,int dp[][][][]){
        if(i1>g.length-1 || j1>g.length-1 || j2>g.length-1 || i2>g.length-1 || g[i1][j1]==-1 || g[i2][j2]==-1)return Integer.MIN_VALUE;
        if(i1==i2 && j1==j2 && j1==g.length-1 && i1==g.length-1)return g[i1][j1];
        if(dp[i1][j1][i2][j2]!=-1)return dp[i1][j1][i2][j2];
        if(i1==i2 && j1==j2) return dp[i1][j1][i2][j2] = g[i1][j1] + Math.max(Math.max(back(g,i1,j1+1,i2+1,j2,dp),back(g,i1,j1+1,i2,j2+1,dp)), Math.max(back(g,i1+1,j1,i2+1,j2,dp) , back(g,i1+1,j1,i2,j2+1,dp)));
        return dp[i1][j1][i2][j2] = g[i1][j1] + g[i2][j2] + Math.max(Math.max(back(g,i1,j1+1,i2+1,j2,dp),back(g,i1,j1+1,i2,j2+1,dp)), Math.max(back(g,i1+1,j1,i2+1,j2,dp),back(g,i1+1,j1,i2,j2+1,dp)));
    }
    public int cherryPickup(int[][] grid) {
        int n = grid.length;
        int dp[][][][] = new int[n][n][n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                for(int k=0;k<n;k++){
                    Arrays.fill(dp[i][j][k],-1);
                }
            }
        }
        int sol = back(grid,0,0,0,0,dp);
        return Math.max(0,sol);
    }
}