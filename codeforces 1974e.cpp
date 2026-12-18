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
    int n, x;
    cin >> n >> x;

    vector<int> c(n);
    vector<int> h(n);

    int m = 0;
    for (int i = 0; i < n; i++) {
        cin >> c[i] >> h[i];
        m = m + h[i];
    }

    // dp[i][j] = min cost to get happiness j after month i
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, inf));
    dp[0][0] = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j + h[i] <= m; j++) {
            if (dp[i][j] >= inf) {
                continue;
            }
            if (dp[i][j] + c[i] > i * x) {
                continue;
            }
            dp[i + 1][j + h[i]] = min(dp[i + 1][j + h[i]], dp[i][j] + c[i]);
        }

        for (int j = 0; j <= m; j++) {
            dp[i + 1][j] = min(dp[i + 1][j], dp[i][j]);
        }
    }

    for (int j = m; j >= 0; j--) {
        if (dp[n][j] < inf) {
            cout << j << endl;
            return;
        }
    }
}

signed main() {

fast;
tc;

return 0;

}