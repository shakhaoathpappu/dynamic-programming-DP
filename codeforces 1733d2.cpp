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

int dp[5005][5005];
vector<int> v;
int n, x, y;

int get_cost(int l, int r) {
    if (l + 1 == r) {
        return min(x, 2 * y);
    }
    return min(y, x * (r - l));
}

int dfs(int l, int r) {
    if (l > r) {
        return 0;
    }
    if (dp[l][r] != -1) {
        return dp[l][r];
    }
    int res = inf;
    res = min(res, dfs(l + 1, r - 1) + get_cost(v[l], v[r]));
    res = min(res, dfs(l, r - 2) + get_cost(v[r - 1], v[r]));
    res = min(res, dfs(l + 2, r) + get_cost(v[l], v[l + 1]));
    dp[l][r] = res;
    return res;
}

void pappu()
{
    cin >> n >> x >> y;
    string a, b;
    cin >> a >> b;
    v.clear();
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
            dp[i][j] = -1;
        }
    }
    for (int i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            v.pb(i);
        }
    }
    int m = sz(v);
    if (m % 2 == 1) {
        cout << -1 << endl;
    }
    else if (x >= y) {
        int ans = 0;
        if (m == 2 && v[0] + 1 == v[1]) {
            ans = min(x, 2 * y);
        }
        else {
            ans = (m / 2) * y;
        }
        cout << ans << endl;
    }
    else {
        cout << dfs(0, m - 1) << endl;
    }
}

signed main() {

fast;
tc;

return 0;

}