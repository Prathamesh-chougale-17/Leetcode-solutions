class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> d = nums;
        d.insert(d.end(), nums.begin(), nums.end());
        stack<int> st;
        for(int i = 2*n-1;i>=0;i--){
            while(!st.empty() && st.top()<=d[i]){
                st.pop();
            }
            int org = d[i];
            if(st.empty()){
                d[i] = -1;
            }else{
                d[i] = st.top();
            }
            st.push(org);
        }
        for(int i = 0;i<n;i++){
            nums[i] = d[i];
        }
        return nums;
    }
};