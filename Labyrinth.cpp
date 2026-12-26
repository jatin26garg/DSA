#include <bits/stdc++.h>
using namespace std;

int n, m;

vector<string> grid;
vector<vector<bool>> vis;
vector<vector<pair<int,int>>> parent;
vector<vector<char>> dir;

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
char moveDir[4] = {'U', 'D', 'L', 'R'};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    grid.resize(n);
    for (int i = 0; i < n; i++) cin >> grid[i];

    vis.assign(n, vector<bool>(m, false));
    parent.assign(n, vector<pair<int,int>>(m, {-1,-1}));
    dir.assign(n, vector<char>(m));

    pair<int,int> A, B;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'A') A = {i,j};
            if (grid[i][j] == 'B') B = {i,j};
        }
    }

    queue<pair<int,int>> q;
    q.push(A);
    vis[A.first][A.second] = true;

    bool found = false;

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if (nx < 0 || ny < 0 || nx >= n || ny >= m) continue;
            if (vis[nx][ny] || grid[nx][ny] == '#') continue;

            vis[nx][ny] = true;
            parent[nx][ny] = {x, y};
            dir[nx][ny] = moveDir[k];

            q.push({nx, ny});

            if (nx == B.first && ny == B.second) {
                found = true;
                break;
            }
        }
    }

    if (!vis[B.first][B.second]) {
        cout << "NO\n";
        return 0;
    }

    string path;
    pair<int,int> cur = B;

    while (cur != A) {
        path.push_back(dir[cur.first][cur.second]);
        cur = parent[cur.first][cur.second];
    }

    reverse(path.begin(), path.end());

    cout << "YES\n";
    cout << path.size() << "\n";
    cout << path << "\n";
}