#include<bits/stdc++.h>
using namespace std;

int n, m;
int a[100005], b[365];
int f[365][365][365];

void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 0; i <= m; i++) b[i] = n + 1;
    for(int i = 1; i <= n; i++) {
        b[a[i]] = min(b[a[i]], i);
    }

    for(int i = m - 1; i >= 0; i--) {
        b[i] = min(b[i], b[i + 1]);
    }
    b[0] = 0;
    for(int i = 0; i <= m; i++) {
        for(int j = 0; j <= m; j++) {
            for(int k = 0; k <= m; k++) {
                f[i][j][k] = (k == 0 ? 0 : -0x3f3f3f3f);
            }
        }
    }
    for(int i = 1; i <= m; i++) {
        for(int j = 0; j <= m; j++) {
            for(int k = 0; k <= m; k++) {
                f[i][j][k] = max(f[i][j][k], f[i - 1][j][k] + k * (b[i] - b[i - 1]));

                if(i + j <= m) {
                    f[i][j + i][i] = max(f[i][j + i][i], f[i - 1][j][k] + k * (b[i] - b[i - 1]));
                }
            }
        }
    }
    int ans = 0;
    for(int j = 0; j <= m; j++) {
        for(int k = 0; k <= m; k++) {
            ans = max(ans, f[m][j][k] + (n - b[m] + 1) * k);
        }
    }
    cout << ans << endl;
}

int main()
{
    int t; cin >> t;
    while(t--) {
        solve();
    }
}