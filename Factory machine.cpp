#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int t,long long time) {
	long long dem=0;
	for(int i=0;i<n;i++) {
		dem+=time/a[i];
	}
	return dem>=t;
}
int main() {
	int n,t;cin>>n>>t;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	long long l=0,r=*min_element(a,a+n)*t*1ll;
	ll ans=-1;
	while(l<=r) {
		ll m=(l+r)/2;
		if(check(a,n,t,m)) {
			ans=m;
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	cout<<ans<<endl;
}