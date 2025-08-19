#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int k,ll sum) {
	int dem=0;
	ll tong=0;
	for(int i=0;i<n;i++) {
		tong+=a[i];
		if(tong>sum) {
			dem++;
			tong=a[i];
		}
	}
	dem++;
	return dem<=k;
}
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	ll r=0;
	for(int&x:a) {
		cin>>x;
		r+=x;
	}
	ll l=*max_element(a,a+n);
	ll res=-1;
	while(l<=r) {
		ll m=(l+r)/2;
		if(check(a,n,k,m)) {
			res=m;
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	cout<<res<<endl;
}