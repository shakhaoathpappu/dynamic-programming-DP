#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while (t--) {
        int n, m, k; cin >> n >> m >> k;
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (i > 1)
                    dp[i][j] = dp[i - 1][j] + j;
                else if (j > 1)
                    dp[i][j] = dp[i][j - 1] + i;
            }
        }
        cout << (dp[n][m] == k ? "YES" : "NO") << '\n';
    }
}