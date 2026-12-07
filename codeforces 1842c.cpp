#include<bits/stdc++.h>
using namespace std;
const int N = 200005;
int n, a[N], lt[N], f[N], g[N];

int main() 
{
  int t; cin >> t;
  while(t--) {
    cin >> n;
    for(int i = 1; i <= n; i++) {
      cin >> a[i];
      lt[i] = 0;
    }
    for(int i = 1; i <= n; i++) {
      if(lt[a[i]] == 0) {
        f[i] = f[i - 1] + 1;
        g[i] = 1 << 30;
      } 
      else {
        g[i] = min(g[lt[a[i]]], f[lt[a[i]] - 1]);
        f[i] = min({f[i - 1] + 1, g[i]});
      }
      lt[a[i]] = i;
    }
    cout << n - f[n] << '\n';
  }
}