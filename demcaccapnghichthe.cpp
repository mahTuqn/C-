#include<bits/stdc++.h>
#include<algorithm>
#include<vector>
using namespace std;
int merge(int a[],int l,int m,int r) {
	vector<int>x(a+l,a+m+1);
	vector<int>y(a+m+1,a+r+1);
	int i=0,j=0,cnt=0;
	while(i<x.size()&&j<y.size()) {
		if(x[i]<=y[i]) {
			a[l]=x[i];
			l++;
			i++;
		}
		else {
			cnt+=x.size()-i;
			l++;
			j++;
		}
	}
	while(i<x.size()) {
		a[l]=x[i];
		i++;
		l++;
	}
	while(j<y.size()) {
		a[l]=y[j];
		l++;
		j++;
	}
	return cnt;
}
int mergesort(int a[],int l,int r) {
	int res=0;
	int m=(l+r)/2;
	if(l<r) {
		res+=mergesort(a,m,l);
	res+=mergesort(a,m+1,l);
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
	cout<<mergesort(a,0,n-1);
}