class Solution {
public:
    class DFU{
        vector<int>  parent,size;
        public:
        DFU(int n){
            parent.resize(n);
            size.resize(n,1);
            iota(parent.begin(),parent.end(),0);
        }

        int find(int v){
            if(parent[v]==v)return v;
            return parent[v] = find(parent[v]);
        }

        void unite(int v,int u){
            v = find(v);
            u = find(u);

            if(v==u)return;
            if(size[u]<size[v]){
                swap(u,v);
            }

            parent[v] = u;
            size[u] += size[v];
        }

        bool isConnected(int v,int u){
            return find(v)==find(u);
        }
    };
    bool validPath(int n, vector<vector<int>>& edges, int s, int dis) {
        DFU d(n);
        for(auto &i:edges){
            d.unite(i[0],i[1]);
        }
        return d.isConnected(s,dis);
    }
};