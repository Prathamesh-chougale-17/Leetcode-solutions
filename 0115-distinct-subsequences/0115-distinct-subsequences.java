class Solution {

    public int back(String s,String t,int i,int j,int[][] dp){
        if(j>=t.length())return 1;
        if(i>=s.length())return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int take = 0;
        if(s.charAt(i)==t.charAt(j)) take = back(s,t,i+1,j+1,dp);
        int notTake = back(s,t,i+1,j,dp);
        return dp[i][j] = take + notTake;
    }

    public int numDistinct(String s, String t) {
        // if(s.length()<t.length())return numDistinct(t,s);
        int[][] dp = new int[s.length()][t.length()];
        for(int i=0;i<s.length();i++){
            Arrays.fill(dp[i],-1);
        }
        return back(s,t,0,0,dp);
    }
}