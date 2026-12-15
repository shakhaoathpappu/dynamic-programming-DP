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

const int N = 1e6 + 3;
int a[N], b[N];

void pappu() {
    string s;
    cin >> s;
    int n = sz(s);
    for (int i = 0; i < n; i++) a[i] = s[i] - '0';
    cin >> s;
    for (int i = 0; i < n; i++) b[i] = s[i] - '0';
    int ans = 0, p = 0;
    for (int i = 0; i < n; i++) {
        if (p != -1 && (p ^ a[i]) != b[i]) {
            ans++;
            p = -1;
        } else {
            p = b[i];
        }
    }
    cout << ans << endl;
}

signed main() {

fast;
tc;

return 0;

}