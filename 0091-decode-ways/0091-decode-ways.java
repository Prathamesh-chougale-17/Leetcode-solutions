class Solution {
    public int back(String s,int i,int[] dp){
        if(i>=s.length())return 1;
        if(s.charAt(i)=='0')return 0;
        if(dp[i]!=-1)return dp[i];
        int one = back(s,i+1,dp);
        int two = 0;
        if(i+1<s.length() && Integer.parseInt(s.substring(i,i+2))<27) {
            two = back(s,i+2,dp);
        }
        return dp[i] = one + two;
    }
    public int numDecodings(String s) {
        // if(s.get(0)=='0')return 0;
        int[] dp = new int[s.length()];
        Arrays.fill(dp,-1);
        return back(s,0,dp);
    }
}