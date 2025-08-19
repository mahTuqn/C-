#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	ll a[n];
	map<ll,ll>mp;
	for(ll&x:a) {
		cin>>x;
		mp[x]++;
	}
	for(auto it:mp) {
		cout<<it.first<<" "<<it.second<<endl;
	}
	for(int i=0;i<n;i++) {
		if(mp[a[i]]!=0) {
			cout<<a[i]<<" "<<mp[a[i]]<<endl;
			mp[a[i]]=0;
		}
	} 
}