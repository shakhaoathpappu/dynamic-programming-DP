#include <bits/stdc++.h>

using namespace std;

#define int long long
#define pb push_back
#define all(x) begin(x),end(x)
#define rall(x) rbegin(x),rend(x)
#define ar(x) array<int,x>
typedef long long ll;
const int inf = (int) 2e18 + 77;

void solve() {
  int n, k;
  cin >> n >> k;
  vector<int> m(n + 1), p(n + 1);
  for (int i = 1; i <= n; i++) {
    m[i] = 1 + p[i - 1];
    if (i >= k + 1) m[i] -= p[i - (k + 1)];
    m[i] += 2;
    m[i] %= 2;
    p[i] = p[i - 1] + m[i];
    p[i] %= 2;
  }
  vector<int> a(n);
  int x = 0;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    a[i] %= 2;
    if (a[i]) {
      x ^= m[i + 1];
    }
  }
  if (x == 0) cout << "Bob\n";
  else cout << "Alice\n";
}

signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
}