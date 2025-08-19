#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,q;cin>>n>>q;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int d[n],f[n];
	d[0]=a[0];
	for(int i=1;i<n;i++) {
		d[i]=a[i]-a[i-1];
	}
	f[0]=d[0];
	while(q--) {
		int l,r,k;cin>>l>>r>>k;
		d[l]+=k;
		d[r+1]-=k;
	}
	for(int i=1;i<n;i++) {
		f[i]=f[i-1]+d[i];
	}
	for(int x:f) {
		cout<<x<<" ";
	}
}