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
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> b(n);
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    vector<int> dp(n, 0);
    dp[0] = 1;

    while (k--) {
        vector<int> dp2(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int ways = (a[i] + b[i]) * (a[j] + b[j]) - (b[i] * b[j]);
                ways = (ways % MOD + MOD) % MOD;

                int add = (dp[i] * ways) % MOD;
                dp2[j] = (dp2[j] + add) % MOD;
            }
        }
        dp = dp2;
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans = (ans + dp[i]) % MOD;
    }

    cout << ans << endl;
}

signed main() {

fast;
pappu();

return 0;

}