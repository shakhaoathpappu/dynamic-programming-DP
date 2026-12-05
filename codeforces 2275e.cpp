#include<bits/stdc++.h>
#define all(x) (x).begin(), (x).end()
using namespace std;

inline int nxt() {
	int x; cin >> x;
	return x;
}

void solve() {
	int n = nxt();
	vector<int> a(n), b(n);
	generate(all(a), nxt);
	generate(all(b), nxt);
	vector<int> snake(n);
	for (int i = n - 1; i >= 0; --i) {
		if (i == n - 1) {
			snake[i] = (a[i] == b[i]);
		} else {
			snake[i] = (a[i] == b[i + 1]) + (a[i + 1] == b[i]) + snake[i + 1];
		}
	}
	int cur = 0, ans = 0;
	for (int i = 0; i < n; ++i) {
		ans = max(ans, cur + snake[i]);
		if (i + 1 < n) {
			cur += (a[i] == b[i]);
			cur += (a[i + 1] == b[i]);
		}
	}
	cout << ans + (2 * n - 1) << "\n";
}

int main()
{
	int t = nxt();
	while (t--) {
		solve();
	}
	return 0;
}

