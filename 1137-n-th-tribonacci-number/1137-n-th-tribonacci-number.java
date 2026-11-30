class Solution {
    public int back(int i,int n,int[] dp){
        if(i<1)return 0;
        if(i<3)return 1;
        if(dp[i]!=-1)return dp[i];
        return dp[i] = back(i-3,n,dp) + back(i-2,n,dp) + back(i-1,n,dp);
    }
    public int tribonacci(int n) {
        int[] dp = new int[n+1];
        Arrays.fill(dp,-1);
        return back(n,n,dp);
    }
}