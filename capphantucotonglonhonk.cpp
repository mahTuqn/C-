#include<bits/stdc++.h>
using namespace std;
int first_pos(int a[],int l,int r,int x) {
	int res=-1;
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
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int k;cin>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		sort(a,a+n);
		int cnt=0;
		for(int i=0;i<n-1;i++) {
			int l=first_pos(a,i+1,n-1,k-a[i]);
			if(l!=-1) {
				cnt+=n-1-l+1;
			}
		} 
		cout<<cnt<<endl;
	}
}