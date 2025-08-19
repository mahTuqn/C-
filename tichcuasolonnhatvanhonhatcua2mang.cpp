#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n],b[m];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		for(int i=0;i<m;i++) {
			cin>>b[i];
		}
		//sort(a,a+n);
		//sort(b,b+m);
		//cout<<a[n-1]*b[0]<<endl;
		int a1=*max_element(a,a+n);
		int b1=*min_element(b,b+m);
		cout<<a1*b1<<endl;
	}
}