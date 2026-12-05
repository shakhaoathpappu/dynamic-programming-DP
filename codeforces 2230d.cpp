#include <bits/stdc++.h>
using namespace std;

int main () {
  ios_base::sync_with_stdio(0); cin.tie(0);
  int T;
  cin >> T;
  while (T--) {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (auto& x: a) cin >> x, x--;
    for (auto& x: b) cin >> x, x--;
    vector<int> la(n+1, n), lb(n+1, n), R(n+1, n);
    int ka = n, kb = n;
    int64_t ans = 0;
    for (int i = n-1; i >= 0; i--) {
      int pa = la[a[i]+1];
      int pb = lb[b[i]+1];
      if (a[i] == 0) ka = i;
      if (b[i] == 0) kb = i;
      if (a[i] == b[i]) {
        if (pa == pb) R[i] = R[pa];
        else R[i] = min(pa, pb);
      }
      if (ka != kb) ans += min(ka, kb) - i;
      else ans += R[ka]-i;
      la[a[i]] = i;
      lb[b[i]] = i;
    }
    cout << ans << '\n';
  }
}
