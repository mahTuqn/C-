#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll MOD=1e9+7;
//   k-1		      k-1
// C	(n>=0)		C    (n>=1)
//  n+k-1		      n-1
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
	ll n;cin>>n;
	cout<<binpow(2,n-1)<<endl;
}