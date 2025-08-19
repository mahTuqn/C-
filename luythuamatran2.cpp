#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll MOD=1e9+7;
int n,m;
struct Matran{
	ll f[15][15];
};
Matran operator * (Matran a,Matran b) {
	Matran c;
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			c.f[i][j]=0;
			for(int k=0;k<n;k++) {
				c.f[i][j]+=(a.f[i][k]*b.f[k][j])%MOD;
				c.f[i][j]%=MOD;
			}
		}
	}
	return c;
}
Matran binpow(Matran a,int m) {
	if(m==1) {
		return a;
	}
	Matran res=binpow(a,m/2);
	if(m%2==0) {
		return res*res;
	}
	else {
		return a*res*res;
	}
}
int main() {
	cin>>n>>m;
	ll sum=0;
	Matran a;
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			cin>>a.f[i][j];
		}
	}
	Matran res=binpow(a,m);
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			cout<<res.f[i][j]<<" ";
		}
		cout<<endl;
	}
	for(int i=0;i<n;i++) {
		sum+=res.f[i][n-1]%MOD;
		sum%=MOD;
	}
	cout<<sum<<endl;
}