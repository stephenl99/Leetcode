class Solution {
    vector<vector<int>> adj = {{0, 1}, {1, 0}, {1, 1}, {1, -1}, {-1, 1}, {-1, -1}, {-1, 0}, {0, -1}};
    bool isValid(int x, int y, vector<vector<char>>& board) {
        return !(x < 0 || y < 0 || x >= board.size() || y >= board[0].size());
    }
    int adjacent(int x, int y, vector<vector<char>>& board) {
        int count = 0;
        for (auto& direction : adj) {
            if (isValid(x + direction[0], y + direction[1], board) && board[x + direction[0]][y + direction[1]] == 'M') {
                count++;
            }
        }
        return count;
    }
public:
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        int x = click[0], y = click[1];
        if (!isValid(x, y, board) || (board[x][y] != 'M' &&  board[x][y] != 'E')) {
            return board;
        }
        if (board[x][y] == 'M') {
            board[x][y] = 'X';
            return board;
        }
        int count = adjacent(x, y, board);
        if (count != 0) {
            board[x][y] = '0' + count;
            return board;
        } else {
            board[x][y] = 'B';
            for (auto& direction : adj) {
                vector<int> next = {x + direction[0], y + direction[1]};
                updateBoard(board, next);
            }
        }
        return board;
    }
};