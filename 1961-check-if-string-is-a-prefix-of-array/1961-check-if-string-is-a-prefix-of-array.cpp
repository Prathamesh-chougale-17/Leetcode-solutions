class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t = "";
        int n = words.size();
        for(int i = 0;i<n;i++){
            t+=words[i];
            if(s.length()<t.length())return false;
            if(s.length()==t.length()){
                return s==t;
            }
            if(s.substr(0,t.length())!=t)return false;
        }
        return false;
    }
};