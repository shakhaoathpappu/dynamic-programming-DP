#include <bits/stdc++.h>
using namespace std;
int dis[3000][2];
vector<int>line[3000];
void getdis(int t,int f,int id){
	vector<int>::iterator it;
	if(f==-1)dis[t][id]=0;
	for(it=line[t].begin();it!=line[t].end();it++)
	{
		if(*it==f)continue;
		dis[*it][id]=dis[t][id]+1;
		getdis(*it,t,id);
	}
}
int s[3000],dp[3000][3000][2],ssum[3000];
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	int T,n,i,u,v,x,y,k,c,len,l,r;
	for(cin>>T;T>0;T--)
	{
		cin>>n>>x>>y;
		x--;
		y--;
		for(i=0;i<n-1;i++)
		{
			cin>>u>>v;
			line[u-1].push_back(v-1);
			line[v-1].push_back(u-1);
		}
		getdis(x,-1,0);
		getdis(y,-1,1);
		for(i=0;i<n;i++)line[i].clear();
		k=dis[y][0];
		if(k==1)
		{
			cout<<n%2<<'\n';
			continue;
		}
		for(i=0;i<=k;i++)s[i]=0;
		for(i=0;i<n;i++)
		{
			c=(dis[i][0]+dis[i][1]-k)/2;
			s[dis[i][0]-c]^=1;
		}
		for(i=1;i<k;i++)
		{
			if(s[i]==n%2)
			{
				dp[i-1][i+1][0]=0;
				dp[i-1][i+1][1]=0;
			}
			else
			{
				dp[i-1][i+1][0]=1;
				dp[i-1][i+1][1]=1;
			}
		}
		ssum[0]=s[0];
		for(i=1;i<=k;i++)ssum[i]=ssum[i-1]^s[i];
		for(len=3;len<=k;len++)
		{
			for(l=0;l+len<=k;l++)
			{
				r=l+len;
				dp[l][r][0]=max(dp[l+1][r][1],dp[l][r-1][1]);
				dp[l][r][1]=min(dp[l+1][r][0],dp[l][r-1][0]);
				if((ssum[r-1]^ssum[l])==n%2)dp[l][r][1]=min(dp[l][r][1],max(dp[l+1][r][1],dp[l][r-1][1]));
				else dp[l][r][0]=max(dp[l][r][0],min(dp[l+1][r][0],dp[l][r-1][0]));
			}
		}
		cout<<dp[0][k][0]<<'\n';
	}
	return 0;
}