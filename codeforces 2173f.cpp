#include <bits/stdc++.h>
using namespace std;
struct point{
	long long x;
	long long y;
	friend bool operator<(point a,point b){
		if(a.x!=b.x)return a.x<b.x;
		return a.y<b.y;
	}
}p[200000];
vector<long long>vl,vr;
long long cabs(long long a,long long b){
	return max(a,b)-min(a,b);
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	int T,n,i,ax,ay,bx,by;
	long long ans,dl,dr,tl,tr;
	for(cin>>T;T>0;T--)
	{
		cin>>n>>ax>>ay>>bx>>by;
		for(i=0;i<n;i++)cin>>p[i].x;
		for(i=0;i<n;i++)cin>>p[i].y;
		sort(p,p+n);
		ans=bx-ax;
		for(i=0;i<n;i++)
		{
			if(i==0||p[i].x!=p[i-1].x)
			{
				vl.push_back(p[i].y);
				vr.push_back(p[i].y);
			}
			else vr.back()=p[i].y;
		}
		for(i=0;i<vl.size();i++)ans+=cabs(vl[i],vr[i]);
		dl=cabs(ay,vr[0]);
		dr=cabs(ay,vl[0]);
		for(i=1;i<vl.size();i++)
		{
			tl=min(dl+cabs(vl[i-1],vr[i]),dr+cabs(vr[i-1],vr[i]));
			tr=min(dl+cabs(vl[i-1],vl[i]),dr+cabs(vr[i-1],vl[i]));
			dl=tl;
			dr=tr;
		}
		ans+=min(dl+cabs(vl.back(),by),dr+cabs(vr.back(),by));
		cout<<ans<<'\n';
		vl.clear();
		vr.clear();
	}
	return 0;
}