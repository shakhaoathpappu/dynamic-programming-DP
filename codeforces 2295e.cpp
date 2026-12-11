#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> xs(n), ys(n);
        int X = 0, Y = 0;
        for(int i = 0; i < n; i++) {
            cin >> xs[i] >> ys[i];
            X = max(X, xs[i]);
            Y = max(Y, ys[i]);
        }
        int W = Y + 1;
        vector<long long> dp((size_t)(X + 1) * W, 0);
        for(int i = 0; i < n; i++) {
            dp[(size_t)xs[i] * W + ys[i]]++;
        }
        for(int x = 1; x <= X; x++) {
            for(int y = 1; y <= Y; y++) {
                size_t id = (size_t)x * W + y;
                dp[id] += max(dp[id - W], dp[id - 1]);
            }
        }
        cout << dp[(size_t)X * W + Y] << endl;
    }
}