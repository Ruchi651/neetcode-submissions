class Solution {
public:
    int m,n;
    vector<pair<int,int>> dir = {{1,0},{-1,0},{0,1},{0,-1}};
    void dfs(int i,int j,vector<vector<char>>& board){
        board[i][j] = '#';

        for(auto d:dir){
            int di = i + d.first;
            int dj = j + d.second;

            if(di>=0 && di<m && dj>=0 && dj<n && board[di][dj]=='O'){
                dfs(di,dj,board);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        for(int i=0;i<m;i++){
           if(board[i][0] == 'O') dfs(i,0,board);
           if(board[i][n-1] == 'O') dfs(i,n-1,board);
        }

        for(int i=0;i<n;i++){
           if(board[0][i] == 'O') dfs(0,i,board);
           if(board[m-1][i] == 'O') dfs(m-1,i,board);
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O')board[i][j] = 'X';
            }
        }

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='#')board[i][j] = 'O';
            }
        }

    }
};
