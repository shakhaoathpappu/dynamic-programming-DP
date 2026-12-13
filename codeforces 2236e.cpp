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


void pappu() {
    int n;
    cin >> n;
    vector<int32_t> a(n);
    for (int32_t &x : a) cin >> x;

    vector<vector<char>> g(n, vector<char>(n, 0));
    vector<vector<int32_t>> b(n, vector<int32_t>(n));
    vector<vector<int32_t>> c(n, vector<int32_t>(n));

    for (int l = 0; l < n; l++) {
        vector<char> v(n + 1, 0);
        int32_t x = n + 1, y = 0;

        for (int r = l; r < n; r++) {
            if (v[a[r]]) break;
            v[a[r]] = 1;
            x = min(x, a[r]);
            y = max(y, a[r]);

            int32_t d = r - l + 1;
            b[l][r] = x;
            c[l][r] = y;
            if (y - x + 1 == d) g[l][r] = 1;
        }
    }

    int ans = 0;
    for (int d = n / 2; d >= 1; d--) {
        unordered_map<int, vector<pair<int32_t, int32_t>>> mp;

        for (int l = 0; l + d - 1 < n; l++) {
            int r = l + d - 1;
            if (!g[l][r]) continue;
            int k = ((int)b[l][r] << 20) | c[l][r];
            mp[k].pb({(int32_t)l, (int32_t)r});
        }

        bool ok = false;
        for (int l = 0; l + d - 1 < n && !ok; l++) {
            int r = l + d - 1;
            if (!g[l][r]) continue;

            int x = b[l][r], y = c[l][r];
            vector<pair<int32_t, int32_t>> z;

            if (x - d >= 1) {
                int k = ((x - d) << 20) | (x - 1);
                if (mp.count(k)) z.insert(z.end(), all(mp[k]));
            }
            if (y + d <= n) {
                int k = ((y + 1) << 20) | (y + d);
                if (mp.count(k)) z.insert(z.end(), all(mp[k]));
            }

            for (auto &[p, q] : z) {
                if (q < l || r < p) {
                    ans = d;
                    ok = true;
                    break;
                }
            }
        }

        if (ok) break;
    }

    cout << ans << endl;
}

signed main() {

fast;
tc;

return 0;

}