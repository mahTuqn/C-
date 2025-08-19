#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(ll x,ll y,ll n,ll m) {
	return (m/x)*(m/y)>=n;
}
int main() {
	ll x,y,n;cin>>x>>y>>n;
	ll l=0,r=1ll*max(x,y)*n;
	ll res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(check(x,y,n,m)) {
			res=m;
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	cout<<res<<endl;
}