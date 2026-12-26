class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vt(101);
        for(auto &i:bulbs){
            vt[i]^=1;
        }
        vector<int> sol;
        for(int i=0;i<vt.size();i++){
            if(vt[i]>0)
                sol.push_back(i);
        }
        return sol;
    }
};