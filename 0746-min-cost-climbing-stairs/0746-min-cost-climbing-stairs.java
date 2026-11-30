class Solution {
    public int back(int[] c,int i,int[] dp){
        if(i>=c.length)return 0;
        if(dp[i]!=-1)return dp[i];
        int one = c[i] + back(c,i+1,dp);
        int two = c[i] + back(c,i+2,dp);
        return dp[i] = Math.min(one,two);
    }
    public int minCostClimbingStairs(int[] cost) {
        int[] dp = new int[cost.length];
        Arrays.fill(dp,-1);
        return Math.min(back(cost,0,dp),back(cost,1,dp));
    }
}