
class Solution {
public:
    int m, n;

    vector<pair<int, int>> movements = {
        {0, 1}, {0, -1}, {1, 0}, {-1, 0}
    };

    bool isValid(int x, int y) {
        return x >= 0 && y >= 0 && x < m && y < n;
    }

    void bfs(int i, int j, vector<vector<char>>& board,
             vector<vector<int>>& visited) {

        queue<pair<int, int>> q;
        q.push({i, j});
        visited[i][j] = 1;

        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();

            for (auto movement : movements) {
                int nx = movement.first + x;
                int ny = movement.second + y;

                if (!isValid(nx, ny)) continue;

                if (!visited[nx][ny] && board[nx][ny] == 'O') {
                    q.push({nx, ny});
                    visited[nx][ny] = 1;
                }
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        if (board.empty()) return;

        m = board.size();
        n = board[0].size();

        vector<vector<int>> visited(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if ((i == 0 || j == 0 || i == m-1 || j == n-1)
                    && board[i][j] == 'O' && !visited[i][j]) {

                    bfs(i, j, board, visited);
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (board[i][j] == 'O' && !visited[i][j]) {
                    board[i][j] = 'X';
                }
            }
        }
    }
};
