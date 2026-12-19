class Solution {
public:
    int mod = 1e9 + 7;
    vector<int> ps = {3,3,3,3,3,4,3,4};
    int back(string &p,int i,int s,vector<vector<int>> &dp){
        if(i>=p.length())return 1;
        if(dp[i][s]!=-1)return dp[i][s];
        long long newStart = i+1==p.length()? back(p,i+1,2,dp) : back(p,i+1,ps[p[i+1]-'2'],dp);
        long long append = 0;
        if(i<p.length()-1 && s>1 && p[i]==p[i+1]){
            append = back(p,i+1,s-1,dp);
        }
        return dp[i][s] = (newStart%mod + append%mod)%mod;
    }
    int countTexts(string p) {
        vector<vector<int>> dp(p.length()+1,vector<int> (5,-1));
        return back(p,0,ps[p[0]-'2'],dp);
    }
};