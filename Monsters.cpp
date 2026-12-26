#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<string> grid(n);

    vector<vector<int>> monster(n, vector<int>(m, 1e9));
    vector<vector<int>> dist(n, vector<int>(m, -1));

    queue<pair<int,int>> q;

    pair<int,int> start;

    for(int i = 0; i < n; i++) {
        cin >> grid[i];

        for(int j = 0; j < m; j++) {
            if(grid[i][j] == 'M') {
                q.push({i, j});
                monster[i][j] = 0;
            }

            if(grid[i][j] == 'A') {
                start = {i, j};
            }
        }
    }

    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    char dir[4] = {'U', 'D', 'L', 'R'};

    // Multi-source BFS from monsters
    while(!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for(int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if(nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            if(grid[nx][ny] == '#') continue;

            if(monster[nx][ny] > monster[x][y] + 1) {
                monster[nx][ny] = monster[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }

    vector<vector<pair<int,int>>> parent(
        n, vector<pair<int,int>>(m, {-1,-1})
    );

    vector<vector<char>> moveDir(n, vector<char>(m));

    queue<pair<int,int>> bfs;

    auto [sx, sy] = start;

    bfs.push(start);
    dist[sx][sy] = 0;

    // Already on boundary
    if(sx == 0 || sx == n-1 || sy == 0 || sy == m-1) {
        cout << "YES\n";
        cout << 0 << "\n";
        return 0;
    }

    pair<int,int> exitCell = {-1,-1};

    while(!bfs.empty()) {
        auto [x, y] = bfs.front();
        bfs.pop();

        for(int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if(nx < 0 || nx >= n || ny < 0 || ny >= m) continue;
            if(grid[nx][ny] == '#') continue;
            if(dist[nx][ny] != -1) continue;

            int nd = dist[x][y] + 1;

            // Monster arrives earlier or same time
            if(nd >= monster[nx][ny]) continue;

            dist[nx][ny] = nd;
            parent[nx][ny] = {x, y};
            moveDir[nx][ny] = dir[k];

            bfs.push({nx, ny});

            if(nx == 0 || nx == n-1 || ny == 0 || ny == m-1) {
                exitCell = {nx, ny};
                break;
            }
        }

        if(exitCell.first != -1) break;
    }

    if(exitCell.first == -1) {
        cout << "NO\n";
        return 0;
    }

    string path;

    auto [x, y] = exitCell;

    while(!(x == sx && y == sy)) {
        path.push_back(moveDir[x][y]);

        auto [px, py] = parent[x][y];
        x = px;
        y = py;
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";

    return 0;
}