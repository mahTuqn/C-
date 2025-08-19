/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,m;cin>>n>>m;
		int a[n+m];
		for(int i=0;i<n+m;i++) {
			cin>>a[i];
		}
		sort(a,a+n+m);
		for(int i=0;i<n+m;i++) {
			cout<<a[i]<<" ";
		}
	}
}*/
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
		for(int j=0;j<m;j++) {
			cin>>b[j];
		} 
		sort(a,a+n);
		sort(b,b+m);
		int i=0,j=0;
		while(i<n && j<m) {
			if(a[i]<=b[j]) {
				cout<<a[i]<<" ";
				i++;
			}
			else {
				cout<<b[j]<<" ";
				j++;
			}
		}
		while(i<n) {
			cout<<a[i]<<" ";
			i++;
		}
		while(j<m) {
			cout<<b[j]<<" ";
			j++;
		}
	}
}