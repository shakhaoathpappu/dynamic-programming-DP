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

struct node {
    int x, y, z;
    node(int a, int b, int c) { x = a; y = b; z = c; }
};

vector<node> v;
int dp[1050];

void pappu() {
    int n, m, p, q;
    cin >> n >> m >> p >> q;

    for (int i = 0; i < m; i++) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        v.pb(node(a / b, c, d));
    }

    for (int i = 0; i < sz(v); i++)
        for (int j = 0; j < v[i].x; j++)
            for (int z = 1000; z - v[i].y >= 0; z--)
                dp[z] = max(dp[z], dp[z - v[i].y] + v[i].z);

    for (int i = p; i <= 1000; i++)
        dp[i] = max(dp[i], dp[i - p] + q);

    cout << dp[n] << endl;
}

signed main() {

fast;
pappu();

return 0;

}