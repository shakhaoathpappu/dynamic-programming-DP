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

const int N = 1010;
int b[N], c[N], dp[N], ans[N * 50];

void pre() {
    for (int i = 1; i < N; i++) {
        dp[i] = i - 1;
    }
    int mx = 0;
    for (int i = 1; i < N; i++) {
        for (int x = 1; x <= i; x++) {
            if (i + i / x < N) {
                dp[i + i / x] = min(dp[i + i / x], dp[i] + 1);
            }
        }
        mx = max(mx, dp[i]);
    }
}

void pappu()
{
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cin >> b[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> c[i];
    }
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += dp[b[i]];
    }
    sum = min(sum, k);
    for (int i = 0; i <= sum; i++) {
        ans[i] = 0;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = sum; j >= dp[b[i]]; j--) {
            ans[j] = max(ans[j], ans[j - dp[b[i]]] + c[i]);
        }
    }
    cout << ans[sum] << endl;
}

signed main() {

fast;
pre();
tc;

return 0;

}