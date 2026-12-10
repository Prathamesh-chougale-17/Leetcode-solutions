class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int> um;
        int n = nums.size();
        for(int i=0;i<n;i++){
            um[nums[i]]=i;
        }
        for(auto &i:op){
            int ind = um[i[0]];
            nums[ind]=i[1];
            um[i[1]]=ind;
        }
        return nums;
    }
};