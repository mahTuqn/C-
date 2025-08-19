#include<bits/stdc++.h>
using namespace std;
int merge(int a[],int l,int m,int r) {
	vector<int>x(a+l,a+m+1);
	vector<int>y(a+m+1,a+r+1);
	int cnt=0;
	int i=0,j=0;
	while(i<x.size() && j<y.size()) {
		if(x[i]<=y[j]) {
			a[l]=a[i];
			l++;i++;
		}
		else {
			cnt++;
			a[l]=y[j];
			l++;j++;
		}
	}
	while(i<x.size()) {
		a[l]=x[i];
		l++;i++;
	}
	while(j<y.size()) {
		a[l]=y[j];
		l++;j++;
	}
	return cnt;
}
int mergesort(int a[],int l,int r) {
	int res=0;
	if(l<r) {
		int m=(l+r)/2;
		res+=mergesort(a,l,m);
		res+=mergesort(a,m+1,r);
		res+=merge(a,l,m,r);
	}
	return res;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int ans=mergesort(a,0,n-1);
	cout<<ans<<endl;
}