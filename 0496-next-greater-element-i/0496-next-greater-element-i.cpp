class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> um;
        int n = nums2.size();
        for(int i=0;i<n;i++){
            um[nums2[i]] = i;
        }
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && st.top()<nums2[i]){
                st.pop();
            }
            int org = nums2[i];
            if(st.empty()){
                nums2[i] = -1;
            }else{
                nums2[i] = st.top();
            }
            st.push(org);
        }
        for(auto &i:nums1){
            i = nums2[um[i]];
        }
        return nums1;
    }
};