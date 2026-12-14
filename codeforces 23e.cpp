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

const int N = 40;
const int B = 1000;

struct big {
    int32_t a[N], n;
    big(ll x = 0) {
        n = 0;
        while (x > 0) a[n++] = x % B, x /= B;
    }

    friend bool operator > (const big &a, const big &b) {
        if (a.n != b.n) return a.n > b.n;
        for (int i = a.n - 1; i >= 0; i--)
            if (a.a[i] != b.a[i]) return a.a[i] > b.a[i];
        return 0;
    }

    friend big operator * (const big &a, const big &b) {
        big r;
        r.n = a.n + b.n - 1;
        for (int i = 0; i < r.n; i++) r.a[i] = 0;
        for (int i = 0; i < a.n; i++)
            for (int j = 0; j < b.n; j++)
                r.a[i + j] += a.a[i] * b.a[j];

        int c = 0;
        for (int i = 0; i < r.n; i++)
            r.a[i] += c, c = r.a[i] / B, r.a[i] %= B;
        while (c) r.a[r.n++] = c % B, c /= B;
        return r;
    }

    void out() {
        if (n == 0) {
            cout << 0 << endl;
            return;
        }
        cout << a[n - 1];
        for (int i = n - 2; i >= 0; i--)
            cout << setw(3) << setfill('0') << a[i];
        cout << endl;
    }
};

vector<int> g[707];
int c[707];
big dp[707][707];
big d[707];
big w;

void dfs(int x, int p) {
    c[x] = 1;
    for (int i = 0; i < sz(g[x]); i++) {
        int y = g[x][i];
        if (y == p) continue;
        dfs(y, x);
        c[x] += c[y];
    }

    dp[x][0] = dp[x][1] = 1;

    int s = 1;
    for (int i = 0; i < sz(g[x]); i++) {
        int y = g[x][i];
        if (y == p) continue;

        for (int j = 0; j <= s + c[y]; j++) d[j] = 0;
        for (int j = 0; j <= s; j++)
            for (int k = 0; k <= c[y]; k++) {
                w = dp[x][j] * dp[y][k];
                if (w > d[j + k]) d[j + k] = w;
            }
        for (int j = 0; j <= s + c[y]; j++) dp[x][j] = d[j];
        s += c[y];
    }

    for (int j = 0; j <= s; j++) {
        w = dp[x][j] * big(j);
        if (w > dp[x][0]) dp[x][0] = w;
    }
}

void pappu() {
    int n;
    cin >> n;
    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;
        --a, --b;
        g[a].pb(b);
        g[b].pb(a);
    }

    dfs(0, -1);
    dp[0][0].out();
}

signed main() {

fast;
pappu();

return 0;

}