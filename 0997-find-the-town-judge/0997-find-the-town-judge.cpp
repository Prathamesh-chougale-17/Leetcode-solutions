class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> inc(n),outg(n);
        for(auto &i:trust){
            inc[i[1]-1]++;
            outg[i[0]-1]++;
        }
        for(int i = 0;i<n;i++){
            if(inc[i]==n-1 && outg[i]==0) return i + 1;
        }
        return -1;
    }
};