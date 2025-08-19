#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int sum=0;
		for(int i=0;i<n;i++) {
			sum+=a[i];
		}
		int res=0;
		bool ok=false;
		for(int i=0;i<n;i++) {
			sum-=a[i];
			if(res==sum) {
				cout<<i<<" ";
				ok=true;
			}
			res+=a[i];
		}
		if(ok==false) {
			cout<<"-1"<<endl;
		}
	}
}