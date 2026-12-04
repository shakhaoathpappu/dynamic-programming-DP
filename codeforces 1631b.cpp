#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int> a(n + 1);
        for(int i = 1; i <= n; i++) cin >> a[i];
        int now = n;
        while(a[now - 1] == a[n]) now--;
        int cnt = 0;
        while(now > 1) {
            int len = n - now + 1;
            now -= len;
            while(a[now - 1] == a[n]) now--;
            cnt++;
        }
        cout << cnt << endl;
    }
}