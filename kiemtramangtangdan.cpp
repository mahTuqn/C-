#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int ok=1;
	for(int i=1;i<n;i++) {
		if(a[i-1]>=a[i]) {
			ok=0;
			break;
		}
	}
	if(ok==0) {
		cout<<"NO"<<endl;
	}
	else {
		cout<<"YES"<<endl;
	}
}