#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		bool ok=false;
		for(int i=0;i<n;i++) {
			if(a[i]==k) {
				ok=true;
				break;
			}
		}
		if(ok) {
			cout<<"1"<<endl;
		}
		else {
			cout<<"0"<<endl;
		}
 	}
} 