#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int k,ll high) {
	int sum=0;
	for(int i=0;i<n;i++) {
		if(a[i]>high) {
			sum+=a[i]-high;
		}
	}
	return sum>=k;
}
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	ll l=0,r=1ll*(*max_element(a,a+n));
	ll res=0;
	while(l<=r) {
		ll m=(l+r)/2;
		if(check(a,n,k,m)) {
			res=m;
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	cout<<res<<endl;
}