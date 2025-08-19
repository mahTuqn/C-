#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int l;
		for(int i=0;i<n-1;i++) {
			if(a[i]>a[i+1]) {
				l=i;
				break;
			} 
		}
		int r;
		for(int i=n-1;i>0;i--) {
			if(a[i]<a[i-1]) {
				r=i;
				break;
			}
		}
		int last;
		int max_pos=*max_element(a+l,a+r+1);
		int min_pos=*min_element(a+l,a+r+1);
		for(int i=0;i<=l;i++) {
			if(a[i]>min_pos) {
				l=i;
				break;
			}
		}
		for(int i=n-1;i>=r;i--) {
			if(a[i]<max_pos) {
				r=i;
				break;
			}
		}
		cout<<l+1<<" "<<r+1<<endl;
	}
}