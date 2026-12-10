#include<bits/stdc++.h>
using namespace std;
#define ll long long

template<typename T>
struct BIT {
    int n;
    vector<T> tree;
    BIT(int s) {
        n = s;
        tree.assign(s + 1, 0);
    }
    void add(int i, T v) {
        for(; i <= n; i += i & -i) {
            tree[i] = max(tree[i], v);
        }
    }
    T query(int i) {
        T s = 0;
        for(; i > 0; i -= i & -i) {
            s = max(s, tree[i]);
        }
        return s;
    }
    int find_kth(T k) {
        int id = 0, p2 = 1;
        while(p2 * 2 <= n) p2 *= 2;
        for(int i = p2; i > 0; i >>= 1) {
            if(id + i <= n && tree[id + i] < k) {
                id += i;
                k -= tree[id];
            }
        }
        return id + 1;
    }
};

int main()
{
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<ll> a(n + 1);
        for(int i = 1; i <= n; i++) cin >> a[i];
        BIT<ll> bit(n);
        vector<vector<int>> ve(n + 1);
        vector<ll> dp(n + 1, 0);
        ll ans = 0;
        for(int i = 1; i <= n; i++) {
            for(auto j : ve[i - 1]) {
                bit.add(j, dp[j]);
            }
            int lim = i - a[i] - 1;
            ll mx = 0;
            if(lim >= 1) mx = bit.query(lim);
            dp[i] = a[i] + mx;
            ans = max(ans, dp[i]);

            if(i + a[i] <= n) {
                ve[i + a[i]].push_back(i);
            }
        }
        cout << ans << endl;
    }
}