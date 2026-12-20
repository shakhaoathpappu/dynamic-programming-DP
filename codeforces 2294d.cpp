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

    vector<int> a(n);
    int T = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        T = T | a[i];
    }

    int B = 0;
    while ((1LL << B) <= T) {
        B++;
    }

    int best = 0;
    for (int b = 0; b < B; b++) {
        if (((T >> b) & 1) == 0) {
            continue;
        }

        int H = T & ~((1LL << (b + 1)) - 1);
        int cntA = 0;
        int covA = 0;
        int covR = 0;
        map<int, int> grp;

        for (int i = 0; i < n; i++) {
            int x = a[i];
            if ((x >> b) & 1) {
                cntA++;
                covA = covA | (x & H);
            } else {
                grp[x & H]++;
                covR = covR | (x & H);
            }
        }

        if (cntA == n || covR != H) {
            continue;
        }

        int S = (1LL << B);
        vector<int> dp(S * S, inf);
        dp[covA * S] = 0;

        for (auto it : grp) {
            int p = it.ff;
            int c = it.ss;
            vector<int> nd(S * S, inf);

            for (int cx = H; ; cx = (cx - 1) & H) {
                for (int cy = H; ; cy = (cy - 1) & H) {
                    int v = dp[cx * S + cy];
                    if (v < inf) {
                        int idx0 = cx * S + (cy | p);
                        nd[idx0] = min(nd[idx0], v);

                        int ny = cy;
                        if (c >= 2) {
                            ny = cy | p;
                        }
                        int idx1 = (cx | p) * S + ny;
                        nd[idx1] = min(nd[idx1], v + 1);
                    }
                    if (cy == 0) break;
                }
                if (cx == 0) break;
            }
            dp = nd;
        }

        int x = dp[H * S + H];
        if (x < inf) {
            best = max(best, n - (cntA + x));
        }
    }

    cout << best << endl;
}

signed main() {

fast;
tc;

return 0;

}