#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int T,n,a[N],cnt;

int main()
{
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d",&n);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		int now=n;
		while(a[now-1]==a[n]) now--;
		cnt=0;
		while(now>1)
		{
			int len=n-now+1;
			now-=len;
			while(a[now-1]==a[n]) now--;
			cnt++;
		}
		printf("%d\n",cnt);
	}
}
