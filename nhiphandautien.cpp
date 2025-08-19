#include<bits/stdc++.h>
using namespace std;
int check(int a[],int n,int k) {
	int l=0,r=n-1;
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==k) {
			res=m+1;
			r=m-1;
		}
		else if(a[m]>k) {
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return res;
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
		int x=check(a,n,k);
		cout<<x<<endl;
	}
}