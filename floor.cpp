#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int binary_search(int a[],int n,int k) {
	int l=0,r=n-1;
	int res=-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]<=k) {
			res=a[m];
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
	int k;cin>>k;
	int a[n];
	for(int &x:a) {
		cin>>x;
	}
	cout<<binary_search(a,n,k);
}