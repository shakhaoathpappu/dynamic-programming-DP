#include<bits/stdc++.h>
using namespace std;

int N,A[2<<17];
long long dp[2<<17];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;cin>>T;
	for(;T--;)
	{
		cin>>N;
		for(int i=0;i<N;i++)cin>>A[i];
		long long ans=9e18;
		for(int t=0;t<3;t++)
		{
			A[N+t]=A[t];
			for(int i=0;i<=N;i++)dp[i]=1e18;
			dp[0]=0;
			for(int i=0;i<N;i++)
			{
				if(i+2<=N)
				{
					dp[i+2]=min(dp[i+2],dp[i]+abs(A[i+t]-A[i+1+t]));
				}
				if(i+3<=N)
				{
					int B[3]={A[i+t],A[i+1+t],A[i+2+t]};
					sort(B,B+3);
					//cout<<B[2]<<"-"<<B[1]<<"+"<<B[1]<<"-"<<B[0]<<" ";
					dp[i+3]=min(dp[i+3],dp[i]+B[2]-B[1]+B[1]-B[0]);
				}
			}
			ans=min(ans,dp[N]);
		}
		cout<<ans<<"\n";
	}
}
