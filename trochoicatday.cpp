#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int k,double len) {
	ll dem=0;
	for(int i=0;i<n;i++) {
		dem+=(int)a[i]/len;
	}
	return dem>=k;
}
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	double l=0,r=9e18;
	double res=-1;
	for(int i=1;i<=100;i++) {
		double m=(l+r)/2;
		if(check(a,n,k,m)) {
			res=m;
			l=m;
		}
		else {
			r=m;
		}
	}
	cout<<fixed<<setprecision(6)<<res<<endl;
}