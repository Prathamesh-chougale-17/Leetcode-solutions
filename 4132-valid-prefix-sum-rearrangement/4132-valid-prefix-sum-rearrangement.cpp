class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long t = accumulate(nums.begin(),nums.end(),0LL);
        if(t==k){
            return {};
        }
        sort(nums.begin(),nums.end());
        long long sumi = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            sumi+=1LL*nums[i];
            if(sumi==k){
                int x = i+1;
                while(x<n-1 && nums[i]==nums[x]){
                    x++;
                }
                if(i>0 && nums[i]==nums[x]){
                    if(nums[i]==nums[0])return {};
                    swap(nums[0],nums[i+1]);
                    break;
                }else if(i==0 && nums[i]==nums[x]){
                    return {};
                }else{
                    swap(nums[i],nums[x]);
                    break;
                }
            }
        }
        return nums;
    }
};