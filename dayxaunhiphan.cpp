#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll f[100];
void init() {
	f[0]=0;
	f[1]=1;
	for(int i=2;i<=92;i++) {
		f[i]=f[i-1]+f[i-2];
	}
}
char fibo(int n,ll k) {
	if(n==1) {
		return '0';
	}
	if(n==2) {
		return '1';
	}
	if(k<=f[n-2]) {
		return fibo(n-2,k);
	}
	else {
		return fibo(n-1,k-f[n-2]);
	}
}
int main() {
	int n;cin>>n;
	ll k;cin>>k;
	init();
	cout<<fibo(n,k)<<endl;
}