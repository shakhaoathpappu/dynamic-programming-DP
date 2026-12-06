#include<bits/stdc++.h>
using namespace std;

const int MOD = 1000000007;

void solve()
{
    int n; cin >> n;

    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) cin >> a[i];

    vector<int> diff(n + 1);
    vector<int> need(n, -1);

    for(int k = 1; k <= n; k++) {
        long long l = 1LL * a[k] * k;
        long long r = 1LL * (a[k] + 1) * k - 1;

        if(l < n) {
            r = min(r, 1LL * (n - 1));

            diff[l]++;
            if(r + 1 < n) diff[r + 1]--;
        }

        for(int q = 0; q < a[k]; q++) {
            int L = q * k;
            int R = min(n - 1, (q + 1) * k - 1);

            need[R] = max(need[R], L);
        }
    }

    vector<int> allowed(n);
    int cur = 0;

    for(int i = 0; i < n; i++) {
        cur += diff[i];
        allowed[i] = (cur == 0);
    }

    for(int i = 1; i < n; i++) {
        need[i] = max(need[i], need[i - 1]);
    }

    vector<long long> dp(n);

    long long total = 1;
    bool empty = true;
    int cut = 0;

    for(int i = 0; i < n; i++) {
        if(allowed[i]) {
            dp[i] = total;
            total += dp[i];

            if(total >= MOD) total -= MOD;
        }

        if(need[i] >= 0) {
            if(empty) {
                total--;
                if(total < 0) total += MOD;
                empty = false;
            }

            while(cut < need[i]) {
                total -= dp[cut];

                if(total < 0) total += MOD;
                cut++;
            }
        }
    }

    cout << total % MOD << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) {
        solve();
    }
}