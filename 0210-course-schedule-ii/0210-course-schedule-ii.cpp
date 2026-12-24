class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& pr) {
        vector<int> inc(numCourses);
        vector<int> topo;
        vector<int> adj[numCourses];
        for(auto &i:pr){
            adj[i[1]].push_back(i[0]);
            inc[i[0]]++;
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(inc[i]==0){
                q.push(i);
                topo.push_back(i);
            }
        }

        while(!q.empty()){
            int x = q.front();
            q.pop();
            for(auto &y:adj[x]){
                inc[y]--;
                if(inc[y]==0){
                    q.push(y);
                    topo.push_back(y);
                }
            }
        }
        if(topo.size()!=numCourses)return {};
        return topo;
    }
};