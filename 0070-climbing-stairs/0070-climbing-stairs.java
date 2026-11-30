class Solution {
    public int back(int i,int n,int[] dp){
        if(i==0) return 1;
        if(dp[i] != -1) return dp[i];
        int two = 0;
        if(i>1){
            two = back(i-2,n,dp);
        }
        int one = back(i-1,n,dp);

        return dp[i] = one + two;
    }
    public int climbStairs(int n) {
        int[] dp = new int[n+1];
        Arrays.fill(dp,-1);
        return back(n,n,dp);
    }
}