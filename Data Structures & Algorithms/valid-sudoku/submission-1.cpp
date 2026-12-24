class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // check column wise
        for (int r = 0; r < board.size(); r++){
            unordered_set<char> checkCol;
            for (int c = 0; c < board[0].size(); c++){
                if (board[r][c] == '.') continue; 

                if (checkCol.contains(board[r][c])) return false;
                checkCol.insert(board[r][c]);
            }
        }

        // check row wise
        for (int c = 0; c < board[0].size(); c++){
            unordered_set<char> checkCol;
            for (int r = 0; r < board.size(); r++){
                if (board[r][c] == '.') continue; 

                if (checkCol.contains(board[r][c])) return false;
                checkCol.insert(board[r][c]);
            }
        }

        // check 3x3 boxes
        for (int rowWise = 0; rowWise < 3; rowWise++){
            for (int colWise = 0; colWise < 3; colWise++){
                unordered_set<char> checkCol;
                for (int r = 0; r < 3; r++){
                    for (int c = 0; c < 3; c++){
                        if (board[rowWise*3+r][colWise*3+c] == '.') continue; 
                        
                        if (checkCol.contains(board[rowWise*3+r][colWise*3+c])) return false;
                        checkCol.insert(board[rowWise*3+r][colWise*3+c]);
                    }
                }
            }
        }

        return true;
    }
};
