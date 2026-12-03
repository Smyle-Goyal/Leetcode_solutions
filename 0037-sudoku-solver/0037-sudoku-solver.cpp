class Solution {
public:
    // value check
    bool isSafe(int row, int col, int value, vector<vector<char>>& board){
        for(int i=0; i<9; i++){
            if(board[row][i] == value+'0') return false;
            if(board[i][col] == value+'0') return false;

            //3*3 matrix chk
            if(board[3*(row/3) + i/3][3*(col/3) + i%3] == value+'0') return false;
        }
        return true;
    }

    // value put
    bool solve(vector<vector<char>>& board){
        for(int i=0; i< 9; i++){
            for(int j=0; j<9; j++){
                if(board[i][j] == '.'){        // cell empty
                    for(int val = 1; val<=9; val++){
                        if(isSafe(i,j,val,board)){
                            board[i][j] = val+ '0';

                            bool nextSol = solve(board);
                            if(nextSol) return true;
                            else board[i][j] = '.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
        
    }
};