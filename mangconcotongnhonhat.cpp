#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	ll ans=INT_MAX;
	ans=min(ans,1ll*(a[k-1]-a[0]));
	for(int i=k;i<n;i++) {
		ans=min(ans,1ll*(a[i]-a[i-k]));
	}
	cout<<ans<<endl;
}