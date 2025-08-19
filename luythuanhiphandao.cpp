#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll MOD=1e9+7;
ll rev(ll a) {
	ll s=0;
	while(a) {
		s=s*10+a%10;
		a/=10;
	}
	return s;
} 
ll binpow(ll a,ll b) {
	if(b==0) {
		return 1;
	}
	ll tmp=binpow(a,b/2);
	if(b%2==0) {
		return (tmp%MOD)*(tmp%MOD)%MOD;
	}
	else {
		return ((tmp%MOD)*(tmp%MOD)%MOD)*(a%MOD)%MOD;
	}
}
int main() {
	ll a;cin>>a;
	cout<<binpow(a,rev(a))<<endl;
}