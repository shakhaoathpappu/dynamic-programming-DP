#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int LIM = 5e3 + 7;
ll dp[LIM][LIM], T[LIM];

int main()
{
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        for(int i = 0; i < n; i++) T[i] = 0;
        for(int i = 0; i < n; i++) {
            int x; cin >> x;
            x--;
            T[x]++;
        }
        for(int i = 0; i < n + 2; i++) {
            for(int j = 0; j < n + 2; j++) {
                dp[i][j] = 0;
            }
        }
        for(int i = n - 1; i >= 0; i--) {
            for(int j = n; j >= 0; j--) {
                dp[i][j] = dp[i + 1][j + 1] + 1;

                if(j >= T[i]) {
                    dp[i][j] = min(dp[i][j], dp[i + 1][j - T[i]]);
                }
            }
        }
        cout << dp[0][0] << endl;
    }
}