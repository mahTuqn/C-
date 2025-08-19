#include<bits/stdc++.h>
using namespace std;
bool check(int a[],int n,int k) {
	int l=0,r=n-1;
	while(l<r) {
		int m=(l+r)/2;
		if(a[m]==k) {
			return true;
		}
		else if(a[m]>k) {
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return false;
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		if(check(a,n,k)) {
			cout<<"1"<<endl;
		}
		else {
			cout<<"0"<<endl;
		}
	}
}