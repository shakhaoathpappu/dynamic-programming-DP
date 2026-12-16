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


void pappu() 
{
    int n, l, k; cin >> n >> l >> k;
    vector<int> x(n + 1, 0);
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }
    x[n] = l;
    vector<int> a(n + 1, 0);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, inf));
    dp[0][0] = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= k; j++) {
            for (int ni = i + 1; ni <= n; ni++) {
                int rm = ni - i - 1;
                if (j + rm > k) continue;
                dp[ni][j + rm] = min(dp[ni][j + rm], dp[i][j] + (x[ni] - x[i]) * a[i]);
            }
        }
    }
    int ans = inf;
    for (int i = 0; i <= k; i++) {
        ans = min(ans, dp[n][i]);
    }
    cout << ans << endl;
}

signed main() {

fast;
pappu();

return 0;

}