#include<bits/stdc++.h>
using namespace std;
int dautien(int a[],int n,int x) {
	int l=0,r=n-1;
	int res=-1;
	while(l<r) {
		int m=(l+r)/2;
		if(a[m]==x) {
			res=m+1;
			r=m-1;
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
int cuoicung(int a[],int n,int x) {
	int l=0,r=n-1;
	int tmp=-1;
	while(l<r) {
		int m=(l+r)/2;
		if(a[m]==x) {
			tmp=m+1;
			l=m+1;
		}
		else if(a[m]<x) {
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return tmp;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int x;cin>>x;
	cout<<dautien(a,n,x)<<endl;
	cout<<cuoicung(a,n,x)<<endl;
}