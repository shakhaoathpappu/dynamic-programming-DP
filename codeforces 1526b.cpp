#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve();void u();

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int T=1;
    cin>>T;
    u();
    while(T--)solve();
}

const int M=11*111;
int dp[M];
void u(){
    dp[0]=1;
    for(int i=11;i<M;i++){
        dp[i]|=dp[i-11];
        if(i>=111)dp[i]|=dp[i-111];
        if(i>=1111)dp[i]|=dp[i-1111];
    }
}
void solve(){
    int n;
    cin>>n;
    if(n>=M){
        cout<<"YES\n";
    }else{
        cout<<(dp[n]?"YES":"NO")<<'\n';
    }
}