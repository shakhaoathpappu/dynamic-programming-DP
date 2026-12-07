#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int T, a[N], b[N], dp[N];

signed main()
{
    cin >> T;
    while (T --)
    {
        int n, mx = 0; cin >> n;
        for (register int i = 0;i <= n + 1; i = -~i) b[i] = 0;
        for (int i = 1; i <= n; i = -~i)
        {
            cin >> a[i];
            if (a[i] >= n) continue;
            ++ b[a[i]];
        }
        while (1)
        {
            if (!b[mx]){break;}
            ++ mx;
        }
        for (register int i = 0;i <= mx; i = -~i) dp[i] = 1e9;
        dp[0] = 0;
        for (register int i = 1; i <= mx; i = -~i)
        {
            for (register int j = 0;j < i; j = -~j)
            {
                dp[i] = min(j + dp[j] + i * (b[j] - 1), dp[i]);
            }
        }
        cout << dp[mx] << "\n";
    }
    return 0;
}
