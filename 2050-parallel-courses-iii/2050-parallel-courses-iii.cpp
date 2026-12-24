class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<int> adj[n];
        vector<int> in(n);
        vector<int> dp(n);
        for(auto &i:relations){
                adj[i[0]-1].push_back(i[1]-1);
                in[i[1]-1]++;
        }
        queue<int> q;
        for(int i=0;i<n;i++){
            if(in[i]==0){
                q.push(i);
                dp[i] = time[i];
            }
        }

        int tt = 0;

        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                int x = q.front();
                tt = max(tt,dp[x]);
                q.pop();
                int maxi = max(maxi,time[x]);
                for(auto &i:adj[x]){
                    in[i]--;
                    dp[i] = max(dp[i],dp[x]+time[i]);
                    if(in[i]==0)q.push(i);
                }
            }
        }

        return tt;
    }
};