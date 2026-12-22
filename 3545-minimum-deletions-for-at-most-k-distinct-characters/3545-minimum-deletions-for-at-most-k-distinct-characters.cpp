class Solution {
    public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> um;
        for(auto &i:s){
            um[i]++;
        }
        priority_queue<int,vector<int>,greater<int>> pq;
        int sol = 0;
        for(auto &i:um){
            pq.push(i.second);
            if(pq.size()>k){
                sol+=pq.top();
                pq.pop();
            }
        }
        return sol;
    }
};