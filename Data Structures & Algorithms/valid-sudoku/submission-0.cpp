
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        set<char> s;

        // Check rows
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (board[i][j] == '.') continue;

                if (s.find(board[i][j]) != s.end())
                    return false;

                s.insert(board[i][j]);
            }
            s.clear();
        }

        // Check columns
        for (int j = 0; j < 9; j++) {
            for (int i = 0; i < 9; i++) {

                if (board[i][j] == '.') continue;

                if (s.find(board[i][j]) != s.end())
                    return false;

                s.insert(board[i][j]);
            }
            s.clear();
        }

        // Check 3x3 boxes
        for (int x = 0; x < 9; x += 3) {
            for (int y = 0; y < 9; y += 3) {

                for (int i = x; i < x + 3; i++) {
                    for (int j = y; j < y + 3; j++) {

                        if (board[i][j] == '.') continue;

                        if (s.find(board[i][j]) != s.end())
                            return false;

                        s.insert(board[i][j]);
                    }
                }

                s.clear();
            }
        }

        return true;
    }
};
