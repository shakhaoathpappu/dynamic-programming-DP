#include<bits/stdc++.h>
using namespace std;
int p[200005];
long long d[400005];

int main() 
{
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        for (int i = 1; i <= n; i++) p[i] = 0;
        d[0] = 0;
        for (int i = 1; i <= 2 * n; i++) {
            int x; cin >> x;
            d[i] = d[i - 1];
            if (p[x] == 0) {
                p[x] = i;
            } else {
                int l = p[x];
                long long z = i - l + 1;

                d[i] = max(d[i], d[l - 1] + z * z - z);
            }
        }
        cout << 2 * n + d[2 * n] << '\n';
    }
}