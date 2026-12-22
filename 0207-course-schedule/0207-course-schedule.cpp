class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& pr) {
        vector<int> inc(numCourses);
        int cnt = 0;
        vector<vector<int>> adj(numCourses);
        for(auto &i:pr){
            inc[i[1]]++;
            adj[i[0]].push_back(i[1]);
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(inc[i]==0){
                q.push(i);
                cnt++;
            }
        }
        while(!q.empty()){
            int f = q.front();
            q.pop();
            // cout<<f<<"-> ";
            for(auto &i:adj[f]){
                // cout<<i<<" ";
                inc[i]--;
                if(inc[i]==0){
                    q.push(i);
                    cnt++;
                }
            }
            // cout<<endl;
        }
        // for(auto &i:inc){
        //     cout<<i<<" ";
        // }
        
        return cnt==numCourses;
    }
};