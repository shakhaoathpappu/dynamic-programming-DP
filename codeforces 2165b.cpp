#include<bits/stdc++.h>
using namespace std;
char *p1,*p2,buf[100000];
#define nc() (p1==p2 && (p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++)
int read()
{
    int x=0,f=1;
    char ch=nc();
    while(ch<48||ch>57)
    {
        if(ch=='-')
            f=-1;
        ch=nc();
    }
    while(ch>=48&&ch<=57)
        x=x*10+ch-48,ch=nc();
   	return x*f;
}
int s[200001];
int z[50001];
long long dp[2][10001];
bool ff(int a,int b){
	return a>b;
}
int main()
{
	int a,b;
	long long d;
	a=read();
	while(a--){
		b=read();
		for(int v=1;v<=b;++v){
			z[v]=0;
		}
		for(int v=1;v<=b;++v){
			s[v]=read();
			++z[s[v]];
		}
		sort(z+1,z+b+1,ff);
		for(int var=1;var<=b;++var){
			dp[1][var]=0;
		}
		dp[1][z[1]]=1;
		dp[1][0]=z[1];
		for(int v=2;v<=b;++v){
			for(int var=0;var<=b;++var){
				dp[v&1][var]=0;
			}
			dp[v&1][0]=dp[1-(v&1)][0]*(z[v]+1);
			for(int var=1;var<=b;++var){
				dp[v&1][var]+=dp[1-(v&1)][var];
				if(var>z[v]){
					dp[v&1][var-z[v]]+=dp[1-(v&1)][var]*z[v];
				}
				else{
					dp[v&1][0]+=dp[1-(v&1)][var]*z[v];
				}
			}
			for(int var=0;var<=b;++var){
				dp[v&1][var]=dp[v&1][var]%998244353;
			}
		}
		cout<<dp[b&1][0]<<'\n';
	}
	return 0;
}
