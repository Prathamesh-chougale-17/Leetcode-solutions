class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> us(wordList.begin(),wordList.end());
        if(!us.contains(endWord))return 0;
        unordered_set<string> vis;
        vector<char> adj[26];
        for(char i='b';i<'z';i++){
            adj[i-'a'].push_back(i-1);
            adj[i-'a'].push_back(i+1);
        }
        adj[0].push_back('b');
        adj[25].push_back('y');

        queue<string> q;
        q.push(beginWord);
        vis.insert(beginWord);
        int sol = 1;
        while(!q.empty()){
            int sz = q.size();
            sol++;
            for(int z = 0;z<sz;z++){
                string f = q.front();
                // cout<<f<<"-> ";
                q.pop();
                for(int x = 0;x<f.size();x++){
                    for(char y = 'a';y<='z';y++){
                        string tmp = f;
                        tmp[x] = y;
                        if(tmp==endWord)return sol;
                        if(us.contains(tmp) && !vis.contains(tmp)){
                            // cout<<tmp<<" ";
                            vis.insert(tmp);
                            q.push(tmp);
                        }
                    }
                }
                // cout<<endl;
            }
        }
        return 0;
    }
};