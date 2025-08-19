#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int ans=INT_MAX,l=0,sum=0;
	for(int i=0;i<n;i++) {
		sum+=a[i];
		while(sum>=k) {
			ans=min(ans,i-l+1);
			sum-=a[l];
			l++;
		}
	}
	cout<<ans<<endl;
}