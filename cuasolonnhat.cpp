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
		int sum=0;
		for(int i=0;i<k;i++) {
			sum+=a[i];
		}
		int ans=sum,l=0;
		for(int i=k;i<n;i++) {
			sum=sum+a[i]-a[i-k];
			if(sum>ans) {
				ans=sum;
				l=i-k+1;
			}
		}
		cout<<ans<<endl;
		for(int i=0;i<k;i++) {
			cout<<a[i+l]<<" ";
		}
		cout<<endl;
	}
}