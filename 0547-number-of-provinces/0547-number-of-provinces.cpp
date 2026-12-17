class Solution {
public:
    class DFU{
        public:
        vector<int> parent, size;
        DFU(int n){
            parent.resize(n);
            size.resize(n,1);
            iota(parent.begin(),parent.end(),0);
        }
        int find(int u){
            if(parent[u]==u) return u;
            return parent[u] = find(parent[u]);
        }
        void unite(int u,int v){
            u = find(u);
            v = find(v);
            if(u==v)return;
            if(size[u]<size[v]) swap(u,v);
            parent[v] = u;
            size[u] += size[v];
        }
        bool isConnected(int u,int v){
            return find(u)==find(v);
        }
    };
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        DFU d(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    d.unite(i,j);
                }
            }
        }
        int sol = 0;
        for(int i=0;i<n;i++){
            if(d.find(i)==i){
                sol++;
            }
        }
        return sol;
    }
};