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

const int N = 200005;
int n, a[N], dp[N];
vector<int> v[N];

void pappu() 
{
    cin >> n;
    for (int i = 1; i <= n; i++) {
        v[i].clear();
    }
    dp[0] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        v[a[i]].pb(i);
    }
    for (int i = 1; i <= n; i++) {
        int p = lower_bound(all(v[a[i]]), i) - v[a[i]].begin();
        dp[i] = dp[i - 1];
        if (p - a[i] + 1 >= 0) {
            int idx = v[a[i]][p - a[i] + 1];
            dp[i] = max(dp[i], dp[idx - 1] + a[i]);
        }
    }
    cout << dp[n] << endl;
}

signed main() {

fast;
tc;

return 0;

}