#include<bits/stdc++.h>
using namespace std;
long long check(long long n,long long a[]) {
	a[0]=0;
	a[1]=1;
	for(int i=2;i<=n;i++) {
		a[i]=a[i-1]+a[i-2];
	}
	cout<<a[n];
}
int main() {
	int t;cin>>t;
	while(t--) {
	long long n;cin>>n;
	long long a[n+1];
	check(n,a);
	}
}
