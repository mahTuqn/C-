#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll crossingsum(int a[],int l,int r,int m) {
	ll max_left=0,max_right=0;
	ll maxleft=0,maxright=0;
	for(int i=m;i>=l;i--) {
		maxleft+=a[i];
		max_left=max(max_left,maxleft);
	}
	for(int i=m+1;i<=r;i++) {
		maxright+=a[i];
		max_right=max(max_right,maxright);
	}
	return max_left+max_right;
}
ll maxsum(int a[],int l,int r) {
	if(l>=r) {
		return a[l];
	}
	ll res=INT_MIN;
	int m=(l+r)/2;
	maxsum(a,l,m);
	maxsum(a,m+1,r);
	res=max(res,crossingsum(a,l,r,m));
	return res;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	cout<<maxsum(a,0,n-1)<<endl;
}