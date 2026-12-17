class Solution {
public:
    vector<int> dx = {1,0,-1,0}, dy = {0,1,0,-1};
    void dfs(vector<vector<char>>& board,int i,int j){
        if(i>=board.size() || j>=board[0].size() || i<0 || j<0 || board[i][j]=='X' || board[i][j]=='C'){
            return;
        }
        // cout<<i<<" "<<j<<endl;
        board[i][j] = 'C';
        for(int x=0;x<4;x++){
            dfs(board,i+dx[x],j+dy[x]);
        }
    }
    void solve(vector<vector<char>>& board) {
        for(int i=0;i<board.size();i++){
            if(board[i][0]=='O'){
                dfs(board,i,0);
            }
            if(board[i][board[0].size()-1]=='O'){
                dfs(board,i,board[0].size()-1);
                cout<<board[i][board[0].size()-1]<<endl;
            }
        }
        for(int i=0;i<board[0].size();i++){
            if(board[0][i]=='O'){
                dfs(board,0,i);
            }
            if(board[board.size()-1][i]=='O'){
                dfs(board,board.size()-1,i);
            }
        }
        for(auto &i:board){
            for(auto &j:i){
                // cout<<j<<" ";
                if(j=='O'){
                    j='X';
                }
                if(j=='C'){
                    j='O';
                }
            }
            // cout<<endl;
        }
    }
};