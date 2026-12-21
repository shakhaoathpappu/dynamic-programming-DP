#include<bits/stdc++.h>
using namespace std;

#define int long long
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const int inf = 2e18 + 77;
const int MOD = 1e9 + 7;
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

const int MAXN = 1e6 + 10;
int n, m;
int a[MAXN], pre[MAXN];

int id(int x, int y) {
    return (x - 1) * m + y;
}

void inc(int &x, int y) {
    x = x + y;
    if (x >= MOD) {
        x = x - MOD;
    }
}

void pappu() {
    cin >> n >> m;
    int ans = 0;
    for (int i = 1; i <= n * m; i++) {
        cin >> a[i];
        a[i] = (a[i] % MOD + MOD) % MOD;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i % 2 == 1 && j % 2 == 1) {
                pre[id(i, j)] = a[id(i, j)];
            } else {
                pre[id(i, j)] = 0;
            }
        }
    }
    for (int i = 2; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            inc(pre[id(i, j)], pre[id(i - 1, j)]);
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 2; j <= m; j++) {
            inc(pre[id(i, j)], pre[id(i, j - 1)]);
        }
    }
    for (int i = 1; i <= n; i++) {
        if ((i + n) % 2 == 0) {
            for (int j = 1; j <= m; j++) {
                if ((j + m) % 2 == 0) {
                    int val = (a[id(i, j)] * pre[id(i, j)]) % MOD;
                    inc(ans, val);
                }
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i % 2 == 1 && (j + m) % 2 == 0) {
                pre[id(i, j)] = a[id(i, j)];
            } else {
                pre[id(i, j)] = 0;
            }
        }
    }
    for (int i = 2; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            inc(pre[id(i, j)], pre[id(i - 1, j)]);
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = m - 1; j >= 1; j--) {
            inc(pre[id(i, j)], pre[id(i, j + 1)]);
        }
    }
    for (int i = 2; i <= n; i++) {
        if ((i + n) % 2 == 0) {
            for (int j = 1; j < m; j += 2) {
                int val = (a[id(i, j)] * pre[id(i - 1, j + 1)]) % MOD;
                inc(ans, val);
            }
        }
    }
    ans = (2 * ans) % MOD;
    if ((n + m) % 2 == 1) {
        ans = (MOD - ans) % MOD;
    }
    if (n % 2 == 1 && m % 2 == 1) {
        for (int i = 1; i <= n; i += 2) {
            for (int j = 1; j <= m; j += 2) {
                int val = (a[id(i, j)] * a[id(i, j)]) % MOD;
                inc(ans, MOD - val);
            }
        }
    }
    cout << ans << endl;
}

signed main() {

fast;
tc;

return 0;

}
```[cite: 1]