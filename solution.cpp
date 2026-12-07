// Author: Romar
#include <bits/stdc++.h>
using namespace std;

template<typename... Args> void read(Args&... args) { ((cin >> args), ...); }
template<typename... Args> void write(const Args&... args) { ((cout << args), ...); cout << '\n'; }
void ok(bool ok) { write("", ok ? "YES": "NO"); }
#define ll long long
#define ull unsigned long long
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
#define fr(i, a, b) for (int i = (a); i < (b); ++i)
#define rfr(i, a, b) for (int i = (b) - 1; i >= (a); --i)
#define rep(i, n) fr(i, 0, n)
#define rrep(i, n) rfr(i, 0, n)

int T = 1;

void solve() {
    
}

int main() {
#ifndef TEST
    ios_base::sync_with_stdio(false);
#endif
    cin.tie(nullptr);
    if (!T) read(T);
    while (T--) solve();

    return 0;
}