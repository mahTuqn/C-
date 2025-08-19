#include<bits/stdc++.h>
using namespace std;
bool bs(int a[],int n,int x) {
	int l=0,r=n-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==x) {
			return true;
		}
		else if(a[m]<x) {
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return true;
}
bool bs1(int a[],int l,int r,int x) {
	if(l>r) {
		return false;
	}
	int m=(l+r)/2;
	if(a[m]==x) {
		return true;
	}
	else if(a[m]<x) {
		bs1(a,m+1,r,x);
	}
	else {
		bs1(a,l,m-1,x);
	}
}
int first(int a[],int n,int x) {
	int l=0,r=n-1;
	int res;
	while(l<=r) {
		int m=(r+l)/2;
		if(a[m]==x) {
			res=m;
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
int last(int a[],int n,int x) {
	int l=0,r=n-1;
	int res;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==x) {
			res=m;
			l=m+1;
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
int first1(int a[],int n,int x) {
	int l=0,r=n-1;
	int res;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]<x) {
			res=m;
			l=m+1;
		}
		else {
			r=m-1;
		}
	}
	return res;
}
int last1(int a[],int n,int x) {
	int l=0,r=n-1;
	int res;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]>x) {
			res=m;
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return res;
}
int main() {
	int n;cin>>n;
	int x;cin>>x;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n);
	cout<<last1(a,n,x)<<endl;
}