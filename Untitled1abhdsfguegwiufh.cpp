#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int first(int a[],int l,int r,int x) {
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==x) {
			res=m;
			r=m-1;
		}
		else if(a[m]>x) {
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return res;
}
int last(int a[],int l,int r,int x) {
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==x) {
			res=m;
			l=m+1;
		}
		else if(a[m]<x) {
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return res;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n);
	int k;cin>>k;
	int ans=0;
	for(int i=0;i<n-1;i++) {
		int l=first(a,i+1,n-1,k-a[i]);
		int r=last(a,i+1,n-1,k-a[i]);
		if(l!=-1) {
			ans+=r-l+1;
		}
	}
	cout<<ans;
}