#include <bits/stdc++.h>
using namespace std;
// Can every dumbbell heavier than w be paired by rolling only?
// Lifting everything <= w frees those slots; the heavier ones that stay must already
// appear as adjacent equal pairs in each row.
static bool ok(const vector<int>& row, int w) {
    int pending = -1;
    for (int x : row) {
        if (x <= w) continue;
        if (pending == -1) pending = x;
        else if (pending == x) pending = -1;
        else return false;
    }
    return pending == -1;
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n), b(n);
    for (auto& x : a) cin >> x;
    for (auto& x : b) cin >> x;
    int lo = 0, hi = 1'000'000'000;           // answer in [0, 1e9]
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (ok(a, mid) && ok(b, mid)) hi = mid; else lo = mid + 1;
    }
    cout << lo << "\n";
}
