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
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i]--;
    }
    vector<int> cold(k);
    for (int i = 0; i < k; i++) {
        cin >> cold[i];
    }
    vector<int> hot(k);
    for (int i = 0; i < k; i++) {
        cin >> hot[i];
    }
    vector<vector<int>> dp(n, vector<int>(k + 1, inf));
    dp[0][k] = cold[a[0]];

    for (int i = 1; i < n; i++) {
        for (int j = 0; j <= k; j++) {
            if (a[i] == a[i - 1]) {
                dp[i][j] = min(dp[i][j], dp[i - 1][j] + hot[a[i]]);
            } else {
                dp[i][j] = min(dp[i][j], dp[i - 1][j] + cold[a[i]]);
            }
            if (a[i] == j) {
                dp[i][a[i - 1]] = min(dp[i][a[i - 1]], dp[i - 1][j] + hot[a[i]]);
            } else {
                dp[i][a[i - 1]] = min(dp[i][a[i - 1]], dp[i - 1][j] + cold[a[i]]);
            }
        }
    }
    int ans = inf;
    for (int j = 0; j <= k; j++) {
        ans = min(ans, dp[n - 1][j]);
    }
    cout << ans << endl;
}

signed main() {

fast;
tc;

return 0;

}