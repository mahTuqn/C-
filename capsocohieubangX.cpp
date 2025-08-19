/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	set<int>se;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		se.insert(a[i]);
	}
	for(int i=0;i<n;i++) {
		if(se.find(k+a[i])!=se.end()|| se.find(a[i]-k)!=se.end()) {
			cout<<"YES"<<endl;
			return 0;
		}
	}
	cout<<"NO"<<endl;
}*/

#include<bits/stdc++.h>
using namespace std;
int binary_search(int a[],int n,int k) {
	int l=0,r=n-1;
	while(l<=r) {
		int m=(l+r)/2;
		if(a[m]==k) {
			return 1;
		}
		else if(a[m]>k) {
			r=m-1;
		}
		else {
			l=m+1;
		}
	}
	return -1;
}
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	sort(a,a+n);
	for(int i=0;i<n;i++) {
		if(binary_search(a,n,a[i]+k) || binary_search(a,n,a[i]-k)) {
			cout<<"YES"<<endl;
			return 0;
		}
	}
	cout<<"NO"<<endl;
}