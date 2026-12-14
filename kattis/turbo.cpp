#include <bits/stdc++.h>
using namespace std;
// Fenwick tree over positions: 1 = value still unplaced at that position.
struct BIT { int n; vector<int> t; BIT(int n): n(n), t(n + 1) {}
    void add(int i, int v) { for (; i <= n; i += i & -i) t[i] += v; }
    int sum(int i) const { int s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; } };
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int N; cin >> N;
    vector<int> pos(N + 1);
    for (int i = 1; i <= N; i++) { int v; cin >> v; pos[v] = i; }
    BIT bit(N);
    for (int i = 1; i <= N; i++) bit.add(i, 1);
    int lo = 1, hi = N;
    string out;
    for (int phase = 0; phase < N; phase++) {
        int v = (phase % 2 == 0) ? lo++ : hi--;
        int p = pos[v];
        int swaps = (phase % 2 == 0) ? bit.sum(p - 1) : bit.sum(N) - bit.sum(p);
        bit.add(p, -1);
        out += to_string(swaps); out += '\n';
    }
    cout << out;
}
