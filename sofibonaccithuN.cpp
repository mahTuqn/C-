#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct matran{
	ll f[2][2];
};
int MOD=1e9+7;
matran operator * (matran a,matran b) {
	matran c;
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
matran binpow(matran a,int n) {
	if(n==1) {
		return a;
	}
	matran res=binpow(a,n/2);
	if(n%2==0) {
		return res*res;
	}
	else {
		return a*res*res;
	}
}
int main() {
	int n;cin>>n;
	matran a;
	a.f[0][0]=a.f[1][0]=a.f[0][1]=1;
	a.f[1][1]=0;
	matran res=binpow(a,n);
	cout<<res.f[1][0]<<endl;
}