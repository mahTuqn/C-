#include<bits/stdc++.h>
using namespace std;
int binpow1(int a,int b,int m) {
	int res=1;
	while(b) {
		if(b%2==1) {
			res*=a;
			res%=m;
		}
		a*=a;
		a%=m;
		b/=2;
	}
	return res;
}
int binpow2(int a,int b,int m) {
	int res=1;
	while(b) {
		if(b&2==1) {
			res*=a;
			res%=m;
		}
		a*=a;
		a%=m;
		b=b>>1;
	}
	return res;
}
int main() {
	int a,b,m;
	cin>>a>>b>>m;
	int res1=binpow1(a,b,m);
	int res2=binpow2(a,b,m);
	cout<<res1<<endl<<res2<<endl;
}