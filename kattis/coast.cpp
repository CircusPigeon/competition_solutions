#include <bits/stdc++.h>
using namespace std;
int main() {
    int N, M;
    cin >> N >> M;
    // pad with a ring of sea so every outside cell is reachable from (0,0)
    vector<string> g(N + 2, string(M + 2, '0'));
    for (int i = 1; i <= N; i++) { string row; cin >> row; g[i].replace(1, M, row); }
    vector<vector<char>> sea(N + 2, vector<char>(M + 2, 0));
    queue<pair<int,int>> q; q.push({0, 0}); sea[0][0] = 1;
    const int dr[] = {1, -1, 0, 0}, dc[] = {0, 0, 1, -1};
    long long coast = 0;
    while (!q.empty()) {
        auto [r, c] = q.front(); q.pop();
        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nc < 0 || nr >= N + 2 || nc >= M + 2) continue;
            if (g[nr][nc] == '1') { coast++; continue; }   // sea cell touching land
            if (!sea[nr][nc]) { sea[nr][nc] = 1; q.push({nr, nc}); }
        }
    }
    cout << coast << "\n";
}
