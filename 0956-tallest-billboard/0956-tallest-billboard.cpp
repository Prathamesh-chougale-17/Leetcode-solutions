class Solution {
public:
    int back(vector<int> &r,int t,int i,vector<vector<int>> &dp){
        if(i>=r.size() && t==0)return 0;
        if(i>=r.size()) return -1e5;
        if(dp[5000+t][i]!=-1)return dp[5000+t][i];
        int add = r[i] + back(r,t+r[i],i+1,dp);
        int sub = back(r,t-r[i],i+1,dp);
        int notTake =  back(r,t,i+1,dp);
        return dp[5000+t][i] = max(notTake,max(add,sub));        
    }
    int tallestBillboard(vector<int>& rods) {
        vector<vector<int>> dp(10001,vector<int>(rods.size(),-1));
        return back(rods,0,0,dp);
    }
};