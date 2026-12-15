#include<bits/stdc++.h>
using namespace std;

#define int long long
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int inf = 2e18 + 77;
const int MOD = 998244353;
#define pb push_back
#define ff first
#define ss second
#define endl '\n'
#define sz(x) (int)(x).size()
#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define ar(x) array
#define yes cout << "YES\n"
#define no cout << "NO\n"
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << x << endl;
#else
#define debug(x)
#endif
#define tc int t; cin >> t; while(t--) pappu();
#define fast ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

const int N = 700005;
int n, a[N];

void pappu() {
    cin >> n;
    int m = 3 * n + 3;
    for (int i = 1; i <= m; i++) a[i] = 0;
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        a[x] = 1;
    }
    vector<vector<int>> f(3, vector<int>(8, 0));
    f[0][0] = 1;
    for (int i = m; i >= 1; i--) {
        auto g = f;
        f = vector<vector<int>>(3, vector<int>(8, 0));
        for (int c = 0; c <= 2; c++)
            for (int s = 0; s < 8; s++) {
                (f[c][s * 2 % 8] += g[c][s]) %= MOD;
            }
        if (a[i]) {
            for (int c = 0; c <= 2; c++)
                for (int s = 0; s < 8; s++) {
                    int ok = __builtin_popcountll(s) == 2;
                    if (c == 2 && !ok) continue;
                    (f[c + (!ok)][(s * 2 + 1) % 8] += g[c][s]) %= MOD;
                }
        }
    }
    int ans = 0;
    for (int c = 1; c <= 2; c++)
        for (int s = 0; s < 8; s++) {
            (ans += f[c][s]) %= MOD;
        }
    cout << ans << endl;
}

signed main() {

fast;
tc;

return 0;

}