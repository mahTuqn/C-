#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,k,b;
		cin>>n>>k>>b;
		int a[n+1];
		for(int i=1;i<=n;i++) {
			a[i]=1;
		}
		for(int i=1;i<=b;i++) {
			int x;cin>>x;
			a[x]=0;
		}
		int cnt=0;
		for(int i=1;i<=k;i++) {
			if(a[i]==0) {
				cnt++;
			}
		}
		int res=cnt;
		for(int i=k+1;i<=n;i++) {
			if(a[i-k]==0) {
				cnt--;
			}
			if(a[i]==0) {
				cnt++;
			}
			res=min(res,cnt);
		}
		cout<<res<<endl;
	}
}