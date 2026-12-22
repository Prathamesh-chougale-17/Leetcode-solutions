class Solution {
    vector<int> p,s;
public:
    // class Graph{
    //     vector<vector<int>> adj;
    //     public:
    //     Graph(int n){
    //         adj.resize(n);
    //     }
    // };
    int find(int v){
        if(v==p[v])return v;
        return p[v] = find(p[v]);
    }
    bool unite(int u,int v){
        u = find(u);
        v = find(v);
        if(v==u)return false;
        if(s[u]<s[v])swap(u,v);
        p[v] = u;
        s[u] += s[v];
        return true;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        p.resize(n);s.resize(n,1);
        iota(p.begin(),p.end(),0);
        for(auto &i:edges){
            if(!unite(i[0]-1,i[1]-1)){
                return i;
            }
        }
        return {};
    }
};