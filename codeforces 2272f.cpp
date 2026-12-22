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

vector<vector<int>> adj;
vector<int> dp, dp2, par, ans;

void dfs(int u, int p) {
    int s = 0;
    int c = 0;
    par[u] = p;

    for (int nxt : adj[u]) {
        if (nxt == p) {
            continue;
        }
        dfs(nxt, u);
        c = c + 1;
        s = s + dp[nxt];
    }

    if (s == c && s % 2 == 1) {
        dp[u] = 0;
    } else {
        dp[u] = 1;
    }
}

void dfs1(int u, int p) {
    int c = sz(adj[u]) - 1;
    int s = dp2[u];

    for (int nxt : adj[u]) {
        if (nxt == p) {
            continue;
        }
        s = s + dp[nxt];
    }

    for (int nxt : adj[u]) {
        if (nxt == p) {
            continue;
        }
        s = s - dp[nxt];
        if (s == c && s % 2 == 1) {
            dp2[nxt] = 0;
        } else {
            dp2[nxt] = 1;
        }
        s = s + dp[nxt];
        dfs1(nxt, u);
    }
}

void dfs2(int u, int p) {
    int s = dp2[u];
    int c = sz(adj[u]);

    for (int nxt : adj[u]) {
        if (nxt == p) {
            continue;
        }
        dfs2(nxt, u);
        s = s + dp[nxt];
    }

    if (s == c && s % 2 == 0) {
        ans.pb(u);
    }
}

void pappu() {
    int n;
    cin >> n;

    adj.assign(n + 1, vector<int>());
    dp.assign(n + 1, 0);
    dp2.assign(n + 1, 0);
    par.assign(n + 1, 0);
    ans.clear();

    for (int i = 1; i < n; i++) {
        int x, y;
        cin >> x >> y;
        adj[x].pb(y);
        adj[y].pb(x);
    }

    dfs(1, 0);
    dfs1(1, 0);
    dfs2(1, 0);

    sort(all(ans));

    if (sz(ans) > 0) {
        cout << "Bob" << endl;
        cout << sz(ans) << endl;
        for (int i = 0; i < sz(ans); i++) {
            cout << ans[i];
            if (i + 1 == sz(ans)) {
                cout << endl;
            } else {
                cout << " ";
            }
        }
    } else {
        cout << "Alice" << endl;
    }
}

signed main() {

fast;
tc;

return 0;

}