class Solution {
public:
    bool ValidSol(int row, int col, char val, vector<vector<char>> board){
        for(int i=0; i<9; i++){
            if(i != col && board[row][i] == val)
                return false;

           
            if(i != row && board[i][col] == val)
                return false;

            // Check 3x3 box
            int r = 3 * (row / 3) + i / 3;
            int c = 3 * (col / 3) + i % 3;

            if((r != row || c != col) && board[r][c] == val)
                return false;
        }
    return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int row=0; row<9; row++){
            for(int col = 0; col <9 ; col++){
                if(board[row][col] != '.'){
                    char val = board[row][col];
                    if(!ValidSol(row, col, val, board)) return false;
                }
            }
        }
        return true;
    }
};