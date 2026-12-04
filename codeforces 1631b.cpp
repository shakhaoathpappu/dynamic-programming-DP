#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int n,a[N],t;
int main()
{
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d",&n);int ans=0;
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		for(int i=n-1;i;--i)
		{
			if(a[i]!=a[i+1])
			{
				for(int j=i;j&&i-j+1<=(n-i);--j)
				a[j]=a[i+1];++ans;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}