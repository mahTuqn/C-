#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a[200000]={0},d[200000];
ll f[200000];
int main() {
	int n,k,q;cin>>n>>k>>q;
	while(n--) {
		int l,r;cin>>l>>r;
		l--;r--;
		a[l]+=1;
		a[r+1]-=1;
	}
	d[0]=a[0];
	for(int i=1;i<200000;i++) {
		d[i]=d[i-1]+a[i];
	}
	int cnt=0;
	for(int i=0;i<200000;i++) {
		if(d[i]>=k) {
			cnt++;
		}
		f[i]=cnt;
	}
	while(q--) {
		int l,r;cin>>l>>r;
		l--;r--;
		if(l==0) {
			cout<<f[r]<<endl;
		}
		else {
			cout<<f[r]-f[l-1]<<endl;
		}
	}
}