#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Cell {
    int x, y, steps;
};

bool isValid(int x, int y, int M, int N, vector<vector<int>>& grid, vector<vector<bool>>& visited) {
    return x >= 0 && x < M && y >= 0 && y < N && grid[x][y] == 0 && !visited[x][y];
}

int minimumMoves(int M, int N, vector<vector<int>>& grid, pair<int,int> source, pair<int,int> dest, pair<int,int> moveRule) {
    vector<pair<int,int>> directions = {
        {moveRule.first, moveRule.second},            
        {moveRule.second, -moveRule.first},           
        {-moveRule.second, moveRule.first},           
        {-moveRule.first, -moveRule.second}           
    };

    vector<vector<bool>> visited(M, vector<bool>(N, false));
    queue<Cell> q;
    q.push({source.first, source.second, 0});
    visited[source.first][source.second] = true;

    while (!q.empty()) {
        Cell current = q.front(); q.pop();

        if (current.x == dest.first && current.y == dest.second) {
            return current.steps;
        }

        for (auto dir : directions) {
            int nx = current.x + dir.first;
            int ny = current.y + dir.second;

            if (isValid(nx, ny, M, N, grid, visited)) {
                visited[nx][ny] = true;
                q.push({nx, ny, current.steps + 1});
            }
        }
    }

    return -1; 
}

int main() {
    int M, N;
    cin >> M >> N;

    vector<vector<int>> grid(M, vector<int>(N));
    for (int i = 0; i < M; ++i)
        for (int j = 0; j < N; ++j)
            cin >> grid[i][j];

    int sx, sy, dx, dy, mx, my;
    cin >> sx >> sy >> dx >> dy >> mx >> my;

    int result = minimumMoves(M, N, grid, {sx, sy}, {dx, dy}, {mx, my});
    cout << result << endl;

    return 0;
}
