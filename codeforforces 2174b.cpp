#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vector<int> a(n);
        for(int &ai : a) cin >> ai;
        vector<int> valid, weights;
        for (int i = 0, a_max = -1; i < n; i++) {
            int ai = a[i];
            if (a_max < ai) {
                a_max = ai;
                if (ai) {
                    valid.emplace_back(ai);
                    weights.emplace_back(n - i);
                }
            }
        }
        int m = valid.size();
        if (!m) {
            cout << "0\n";
            continue;
        }
        vector<vector<long long>> dp1(k + 1, vector<long long>(k + 1, -1e18)), dp2(k + 1, vector<long long>(k + 1, -1e18));
        dp1[0][0] = 0;
        for (int i = 0; i < m; i++) {
            for (int x = 0; x <= k; x++)
                for (int y = 0; y <= k; y++) dp2[x][y] = -1e18;

            for (int x = 0; x <= k; x++) {
                for (int y = 0; y <= x; y++) {
                    if (dp1[x][y] == -1e18) continue;

                    dp2[x][y] = max(dp2[x][y], dp1[x][y]);

                    int r = min(valid[i], k - x);
                    if (r <= y) continue;
                    for (int z = y + 1; z <= r; z++) dp2[x + z][z] = max(dp2[x + z][z], dp1[x][y] + (long long) (z - y) * weights[i]);
                }
            }
            dp1 = dp2;
        }
        auto happy = 0LL;
        for (int x = 0; x <= k; x++)
            for (int y = 0; y <= x; y++) happy = max(happy, dp1[x][y]);
        cout << happy << "\n";
    }
}
