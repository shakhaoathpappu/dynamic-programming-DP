#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const int inf=1e9;

int T;
int n;
int a[N];
int f[N];

int solve(int val) {
    f[0]=0;
    for(int i=1;i<=n;i++) {
        f[i]=-inf;
        int c0=0,c1=0;
        for(int j=i;j>=1;j--) {
            if(a[j]>=val) c0++;
            if(a[j]<=val) c1++;
            if(i-j+1&1) {
                if(min(c0,c1)*2>i-j+1) {
                    f[i]=max(f[i],f[j-1]+1);
                }
            }
        }
    }
    return f[n];
}

int main() {
    scanf("%d",&T);
    while(T--) {
        scanf("%d",&n);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        vector<int> arr;
        for(int i=1;i<=n;i++) arr.push_back(a[i]);
        sort(arr.begin(),arr.end());
        printf("%d\n",solve(arr[arr.size()>>1]));
    }
    return 0;
}
