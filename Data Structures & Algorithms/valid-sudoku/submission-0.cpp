class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int>seen(10,0);

        for(int i=0;i<board.size();i++){
            for(int j=0;j<9;j++){
                if(board[i][j] >= '1' && board[i][j] <= '9'){
                    if(seen[board[i][j]-'0']) return false;
                    else{
                        seen[board[i][j]-'0'] = 1;
                    }
                }
            }

            fill(seen.begin(), seen.end(), 0);  
        }

        for(int i=0;i<board[0].size();i++){
            for(int j=0;j<9;j++){
                if(board[j][i] >= '1' && board[j][i] <= '9'){
                    if(seen[board[j][i]-'0']) return false;
                    else{
                        seen[board[j][i]-'0'] = 1;
                    }
                }
            }
            fill(seen.begin(), seen.end(), 0);
        }

        for(int i=0;i<board.size();i+=3){
            for(int j=0;j<board[0].size();j+=3){
                for(int k=i;k<i+3;k++){
                    for(int l=j;l<j+3;l++){
                        if(board[k][l] >= '1' && board[k][l] <= '9'){
                            if(seen[board[k][l]-'0']) return false;
                            else{
                                seen[board[k][l]-'0'] = 1;
                            }
                        }
                    }
                }
                fill(seen.begin(), seen.end(), 0);
            }
        }

        return true;
    }
};
