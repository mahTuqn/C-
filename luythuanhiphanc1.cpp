#include<bits/stdc++.h>
using namespace std;
using ll =long long;
ll MOD=1e9+7;
ll binpow(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b%2==1) {
			res*=a;
			res%=MOD;
		}
		a*=a;
		a%=MOD;
		b/=2;
	}
	return res;
}
int main() {
	ll a,b;cin>>a>>b;
	ll res=binpow(a,b);
	cout<<res<<endl;
}