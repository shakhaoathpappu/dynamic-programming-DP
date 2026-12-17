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

const int N = 210000;
int n, a[N], b[N], p[N], dp[N][4];

int inv(int x) {
    if (x == 1) {
        return 1;
    }
    return MOD - (MOD / x * inv(MOD % x)) % MOD;
}

void pappu()
{
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> b[i];
    }
    int vv = inv(10000);
    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        p[i] = (p[i] * vv) % MOD;
    }
    int ans = 0;
    for (int x = 0; x < 10; x++) {
        for (int y = 0; y < 10; y++) {
            for (int i = 1; i <= n; i++) {
                int bit1 = (b[i] >> x) & 1;
                int bit2 = (b[i] >> y) & 1;
                a[i] = bit1 | (bit2 << 1);
            }
            for (int i = 0; i <= n; i++) {
                for (int j = 0; j < 4; j++) {
                    dp[i][j] = 0;
                }
            }
            dp[0][0] = 1;
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < 4; j++) {
                    int take = (dp[i][j] * p[i + 1]) % MOD;
                    dp[i + 1][j ^ a[i + 1]] = (dp[i + 1][j ^ a[i + 1]] + take) % MOD;

                    int not_take = (dp[i][j] * (MOD + 1 - p[i + 1])) % MOD;
                    dp[i + 1][j] = (dp[i + 1][j] + not_take) % MOD;
                }
            }
            int v = (1LL << (x + y));
            ans = (ans + (v * dp[n][3]) % MOD) % MOD;
        }
    }
    cout << ans << endl;
}

signed main() {

fast;
tc;

return 0;

}