class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        vector<vector<char>> adj(10);
        unordered_set<string> vis(deadends.begin(),deadends.end());

        if(vis.contains("0000"))return -1;
        if(target=="0000")return 0;
        for(int i='1';i<'9';i++){
            adj[i-'0'].push_back(i+1);
            adj[i-'0'].push_back(i-1);
        }
        adj[0].push_back('1');
        adj[0].push_back('9');
        adj[9].push_back('0');
        adj[9].push_back('8');

        queue<string> q;
        q.push("0000");
        vis.insert("0000");
        int dpt = 1;
        while(!q.empty()){
            int sz = q.size();
            for(int x=0;x<sz;x++){
                string s = q.front();
                q.pop();
                for(int i=0;i<4;i++){
                    for(auto &j:adj[s[i]-'0']){
                        string tmp = s;
                        tmp[i] = j;
                        if(tmp==target)return dpt;
                        if(vis.contains(tmp))continue;
                        q.push(tmp);
                        vis.insert(tmp);
                    }
                }
            }
            dpt++;
        }
        return -1;
    }
};