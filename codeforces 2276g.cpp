#include<bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
const int M = 998244353;

void solve() {
    int n; cin >> n;
    vector<int> a(n), iv(n+1), p(n+1);
    vector<int> tg(n+1), ct(n+1);
    for(int i=1;i<n;i++) cin >> a[i];

    iv[1]=1;
    for(int i=2;i<=n;i++)
        iv[i]=(int)(M-1LL*(M/i)*iv[M%i]%M);

    int f=1;
    for(int i=1;i<=n;i++)
        f=(int)(1LL*f*i%M);

    fill(p.begin()+1,p.end(),iv[n]);

    ull ans=0;

    for(int i=1;i<n;i++) {
        int r=i,x=a[i],sm=0,c=1,d=0;

        while(tg[x]!=i) {
            tg[x]=i;
            ct[x]=sm;

            int t=r-1;
            while(t && a[t]==x) --t;

            c=(int)(1LL*c*iv[n-1-d]%M);
            int v=(int)(1LL*(r-t)*c%M);

            sm=(sm+(d&1?M-v:v))%M;

            if(!t) break;
            x=a[t];
            r=t;
            ++d;
        }

        for(int j=1;j<=n;j++) {
            int q=tg[j]==i?ct[j]:sm;

            if(j==a[i]) {
                p[j]+=iv[n];
                if(p[j]>=M) p[j]-=M;
            } else {
                int z=(int)((p[j]+1LL*iv[n]*q)%M);
                int w=(int)(1LL*f*z%M);

                ans^=1ULL*w*i*j;
                p[j]=(int)(1LL*iv[n]*(M+1LL-q)%M);
            }
        }
    }
    cout << ans << '\n';
}

int main() {
    int t; cin >> t;
    while(t--) solve();
}
