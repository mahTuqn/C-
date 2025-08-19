#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int l=0,r,ans=INT_MIN;
	for(r=0;r<n;r++) {
		while(a[r]-a[l]>k) {
			l++;
		}
		ans=max(ans,r-l+1);
	}
	cout<<ans<<endl;
}