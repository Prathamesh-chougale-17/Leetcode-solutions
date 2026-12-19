class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> inc;
        for(auto &i:edges){
            inc[i[0]]++;
            inc[i[1]]++;
        }
        int n = inc.size();
        for(auto &i:inc){
            if(i.second==n-1){
                return i.first;
            }
        }
        return -1;
    }
};