class Solution {
public:
    int mod = 1e9 + 7;
    int back(int n,int i,int p,vector<vector<int>> &dp){
        if(n==i)return 1;
        if(dp[i][1+p]!=-1)return dp[i][1+p];
        long long take = 0;
        if(p==-1){
            for(int x=0;x<5;x++){
                take += back(n,i+1,x,dp);
            }
        }
        if(p==0){
            take += back(n,i+1,1,dp);
        }
        if(p==1){
            take += back(n,i+1,0,dp);
            take += back(n,i+1,2,dp);
        }
        if(p==2){
            for(int x=0;x<5;x++){
                if(x!=p){
                    take+=back(n,i+1,x,dp);
                }
            }
        }
        if(p==3){
            take+=back(n,i+1,2,dp);
            take+=back(n,i+1,4,dp);
        }
        if(p==4){
            take+=back(n,i+1,0,dp);
        }
        return dp[i][p+1] = take%mod;
    }
    int countVowelPermutation(int n) {
        vector<vector<int>> dp(n,vector<int>(6,-1));
        return back(n,0,-1,dp);
    }
};