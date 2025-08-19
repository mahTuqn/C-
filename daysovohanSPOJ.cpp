#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll MOD=1e9+7;
struct Matran{
	ll f[2][2];
};
Matran operator * (Matran a,Matran b) {
	Matran c;
	for(int i=0;i<2;i++) {
		for(int j=0;j<2;j++) {
			c.f[i][j]=0;
			for(int k=0;k<2;k++) {
				c.f[i][j]+=(a.f[i][k]*b.f[k][j])%MOD;
				c.f[i][j]%=MOD;
			}
		}
	}
	return c;
}
Matran binpow(Matran a,int n) {
	if(n==1) {
		return a;
	}
	Matran res=binpow(a,n/2);
	if(n%2==0) {
		return res*res;
	}
	else {
		return a*res*res;
	}
}
int main() {
	int n;cin>>n;
	Matran a;
	a.f[0][0]=a.f[1][0]=a.f[0][1]=1;
	a.f[1][1]=0;
	Matran res=binpow(a,n);
	cout<<res.f[1][0]<<endl;
}