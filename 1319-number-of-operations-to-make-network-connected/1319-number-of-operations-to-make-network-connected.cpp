class Solution {
    vector<int> p,s;
public:
    int find(int v){
        if(v==p[v])return v;
        return p[v] = find(p[v]);
    }
    void unite(int u,int v){
        u = find(u);
        v = find(v);
        if(v==u)return;

        if(s[u]<s[v])swap(u,v);
        p[v] = u;
        s[u] += s[v];
    }
    int makeConnected(int n, vector<vector<int>>& c) {
        int cns = c.size();
        if(cns+1<n)return -1;
        p.resize(n);s.resize(n,1);
        iota(p.begin(),p.end(),0);
        
        for(auto &i:c){
            unite(i[0],i[1]);
        }

        unordered_set<int> st;

        for(int i = 0; i < n; i++){
            st.insert(find(i));
        }

        return st.size() - 1;
    }
};