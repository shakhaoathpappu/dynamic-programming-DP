#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> p(n + 1), dp(n + 1, 0);
        for(int i = 1; i <= n; i++) cin >> p[i];

        for(int i = 2; i <= n; i++) {
            dp[i] = dp[i - 1];
            if (p[i - 1] > p[i])
                dp[i] = max(dp[i], dp[i - 2] + 1);
        }
        cout << dp[n] << '\n';
    }
}