#include<bits/stdc++.h>
#define ll long long
#define pb push_back

using namespace std;

int main()
{
	int t = 1;
	cin >> t;
    while(t-->0)
    {
        int n; cin >> n;
        vector<ll> a(n);
        for(int i=0; i<n; i++) cin >> a[i];
        vector<ll> dp(n + 1, 0);
        for(int i=n-1; i>=0; i--)
        {
            if(i + a[i] + 1 > n) dp[i] = dp[i + 1] + 1;
            else dp[i] = min(dp[i + 1] + 1, dp[i + a[i] + 1]);
        }
        cout << dp[0] << endl; //
    }
}
