#include<bits/stdc++.h>
using namespace std;
bool check(int a[],int n) {
	for(int i=1;i<n;i++) {
		if(a[i-1]>a[i]) {
			return false;
		}
	}
	return true;
}
bool doicho(int a[],int n) {
	int m=n/2;
	int l=m-1,r=m+1;
	while(l>=0 && r<=n-1) {
		if(check(a,n)) {
			return true;
		}
		if(a[m]>a[l] && a[m]<a[r]) {
			reverse(a+l,a+r+1);
		}
		else if(a[m]<a[l] && a[m]>a[r]) {
			reverse(a+l,a+r+1);
		}
	//	else {
	//		return false;
	//	}
		l--;r++;
	}
	return false;
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	if(doicho(a,n)) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}