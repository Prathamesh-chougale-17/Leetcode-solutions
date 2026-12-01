class Solution {
    int MOD = (int)1e9 + 7;
    public int back(int n, int mp, int[] g, int[] p,int i,int[][][] dp){
        if(n<0)return 0;
        if(i>=g.length)return mp==0?1:0;
        if(dp[n][mp][i]!=-1)return dp[n][mp][i];
        int take = back(n-g[i],Math.max(0,mp-p[i]),g,p,i+1,dp);
        int notTake = back(n,mp,g,p,i+1,dp);
        return dp[n][mp][i] = (take%MOD + notTake%MOD)%MOD;
    }
    public int profitableSchemes(int n, int minProfit, int[] group, int[] profit) {
        int[][][] dp = new int[n+1][minProfit+1][group.length];
        for(int i=0;i<=n;i++){
            for(int j=0;j<=minProfit;j++){
                Arrays.fill(dp[i][j],-1);
            }
        }
        return back(n,minProfit,group,profit,0,dp);
    }
}