#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b) {
	if(a==0||b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int res=0;
		for(int i=0;i<n;i++) {
			res=gcd(res,a[i]);
		}
		if(res==1) {
			cout<<"0";
			continue;
		}
		int ans=1;
		for(int i=2;i<=sqrt(res);i++) {
			if(res%i==0) {
				ans++;
			}
			if(i!=res/i) {
				ans++;
			}
		}
		cout<<ans+1;
	}
}