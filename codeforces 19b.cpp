#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll t[2100][10000];
ll c[2100], kol[2100];

int main()
{
    int n; cin >> n;
    for(int i = 0; i < n; i++) cin >> kol[i] >> c[i];
    for(int j = 0; j <= n; j++) {
        for(int i = 0; i < 10000; i++) {
            t[j][i] = (1LL << 60);
        }
    }
    t[0][5000] = 0;

    for(int i = 0; i < n; i++) {
        for(int j = 3000; j <= 8000; j++) {
            t[i + 1][j - 1] = min(t[i + 1][j - 1], t[i][j]);
            t[i + 1][min(8000LL, j + kol[i])] = min(t[i + 1][min(8000LL, j + kol[i])], t[i][j] + c[i]);
        }
    }
    ll ans = (1LL << 60);
    for(int i = 5000; i <= 8000; i++) {
        ans = min(ans, t[n][i]);
    }
    cout << ans << endl;
}