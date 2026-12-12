#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1e18;

template<typename T>
void setmax(T &a, T b)
{
    if(b > a) a = b;
}

int main()
{
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vector<int> w(n);
        for(auto &x : w) cin >> x;
        vector<vector<int>> adj(n);
        for(int i = 0; i < n - 1; i++) {
            int u, v; cin >> u >> v;
            u--, v--;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<vector<ll>> dp_down(n + 1);

        auto conv_vecs = [&](const vector<ll> &a, const vector<ll> &b) -> vector<ll> {
            vector<ll> ndp(a.size() + b.size() - 1, -INF);

            for(int i = 0; i < (int)a.size(); i++) {
                for(int j = 0; j < (int)b.size(); j++) {
                    setmax(ndp[i + j], a[i] + b[j]);
                }
            }

            return ndp;
        };

        auto dfs1 = [&](auto &&self, int cur) -> void {
            dp_down[cur] = {0};

            for(int nxt : adj[cur]) {
                adj[nxt].erase(find(adj[nxt].begin(), adj[nxt].end(), cur));
                self(self, nxt);

                dp_down[cur] = conv_vecs(dp_down[cur], dp_down[nxt]);
            }
            dp_down[cur].push_back(-INF);
            for(int i = (int)dp_down[cur].size() - 1; i > 0; i--) {
                setmax(dp_down[cur][i], dp_down[cur][i - 1] + (ll)w[cur] * i);
            }
        };

        dfs1(dfs1, 0);
        auto conv_transpose = [&](const vector<ll> &a, const vector<ll> &b) -> vector<ll> {
            assert((int)a.size() >= (int)b.size());

            vector<ll> ndp(a.size() - b.size() + 1, -INF);
            for(int i = 0; i < (int)ndp.size(); i++) {
                for(int j = 0; j < (int)b.size(); j++) {
                    setmax(ndp[i], a[i + j] + b[j]);
                }
            }
            return ndp;
        };
        vector<ll> ans(n);
        vector<vector<ll>>dp_up(n + 1);
        dp_up[0] = vector<ll>(n + 1, -INF);
        dp_up[0][k] = 0;

        auto dfs2 = [&](auto &&self, int cur) -> void {
            assert(dp_up[cur].size() == dp_down[cur].size());
            vector<vector<ll>> suff_convs(adj[cur].size() + 1);
            suff_convs.back() = {0};

            for(int z = (int)adj[cur].size() - 1; z >= 0; z--) {
                int nxt = adj[cur][z];
                suff_convs[z] = conv_vecs(suff_convs[z + 1], dp_down[nxt]);
            }
            for(int z = 0; z < (int)adj[cur].size(); z++) {
                int nxt = adj[cur][z];
                dp_up[nxt] = conv_transpose(dp_up[cur], suff_convs[z + 1]);
                for(int i = 0; i + 1 < (int)dp_up[nxt].size(); i++) {
                    setmax(dp_up[nxt][i], dp_up[nxt][i + 1] + (ll)w[cur] * (k - i));
                }
                dp_up[nxt].pop_back();
                dp_up[cur] = conv_transpose(dp_up[cur], dp_down[nxt]);
            }
            assert(dp_up[cur].size() == 2);
            ans[cur] = dp_up[cur][1] + (ll)w[cur] * k;

            for(int nxt : adj[cur]) {
                self(self, nxt);
            }
        };
        dfs2(dfs2, 0);
        for(int i = 0; i < n; i++) {
            cout << ans[i] << " \n"[i + 1 == n];
        }
    }
}