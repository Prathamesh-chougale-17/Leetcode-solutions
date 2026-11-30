class Solution {
    public int back(int n,int i,int[][] dp){
        if(n==0)return 0;
        if(n<0 || i*i>n)return (int)1e5;
        if(dp[n][i]!=-1)return dp[n][i];
        int take = 1 + back(n-i*i,i,dp);
        int notTake = back(n,i+1,dp);
        return dp[n][i] = Math.min(take,notTake);
    }
    public int numSquares(int n) {
        int[][] dp = new int[n+1][101];
        for(int i=0;i<=n;i++){
            Arrays.fill(dp[i],-1);
        }
        return back(n,1,dp);
    }
}