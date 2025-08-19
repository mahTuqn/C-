#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int q;cin>>q;
	int a[n],prefix[n];
	for(int&x:a) {
		cin>>x;
	}
	prefix[0]=a[0];
	for(int i=1;i<n;i++) {
		prefix[i]=prefix[i-1]+a[i];
	}
	while(q--) {
		int l,r;cin>>l>>r;
		if(l==0) {
			cout<<prefix[r]<<endl;
		}
		else {
			cout<<prefix[r]-prefix[l-1]<<endl;
		}
	}
}
