#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,k;cin>>n>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int sum=0,left=0,res=INT_MAX;
		for(int i=0;i<n;i++) {
			sum+=a[i];
			if(sum>k) {
				while(sum>k) {
					res=min(res,i-left+1);
					left++;
					sum-=a[left];
				}
			}
		}
		if(res!=INT_MAX) {
			cout<<res<<" ";
		}
		else {
			cout<<"-1"<<" ";
		}
		cout<<endl;
	}
}