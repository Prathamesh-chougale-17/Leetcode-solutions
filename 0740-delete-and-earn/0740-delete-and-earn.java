class Solution {
    public int back(int[] nums,int i,int[] dp){
        if(i>=nums.length)return 0;
        if(dp[i]!=-1)return dp[i];
        int take = nums[i] + back(nums,i+2,dp);
        int notTake = back(nums,i+1,dp);
        return dp[i] = Math.max(take,notTake);
    }
    public int deleteAndEarn(int[] nums) {
        int[] points = new int[10001];
        int[] dp = new int[10001];
        Arrays.fill(dp,-1);
        for(int i:nums){
            points[i]+=i;
        }
        return back(points,0,dp);
    }
}