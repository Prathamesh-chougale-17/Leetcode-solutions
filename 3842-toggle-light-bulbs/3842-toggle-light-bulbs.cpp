class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int vt[101] = {0};
        for(auto &i:bulbs){
            vt[i]^=1;
        }
        vector<int> sol;
        for(int i=0;i<101;i++){
            if(vt[i]>0)
                sol.push_back(i);
        }
        return sol;
    }
};