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
		int sum1=0,sum2=0;
		bool ok=false;
		for(int i=0;i<n;i++) {
			sum1+=a[i];
		}
		for(int i=0;i<n;i++) {
			sum1-=a[i];
			if(sum2==sum1) {
				cout<<i<<" ";
				ok=true;
			}
			sum2+=a[i];
		}
		if(ok==false) {
			cout<<"-1"<<" ";
		}
		cout<<endl;
	}
}