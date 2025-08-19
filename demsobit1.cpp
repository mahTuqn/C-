#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll getlength(ll n) {
	ll length=0;
	while(n) {
		length=length*2+1;
		n/=2;
	}
	return length;
}
ll count(ll n,ll l,ll r,ll L,ll R) {
	if(n==0 || r<L || R<l) {
		return 0;
	}
	ll m=(l+r)/2;
	ll cnt=0;
	if(L<=m && m<=R) {
		cnt+=n%2;
	}
	cnt+=count(n/2,l,m-1,L,R);
	cnt+=count(n/2,m+1,r,L,R); 
	return cnt;
}
int main() {
	ll n;cin>>n;
	ll L,R;
	cin>>L>>R;
	cout<<count(n,1,getlength(n),L,R)<<endl;
}