#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
	int n;cin>>n;
	int a[n];
	map<int,bool>mp;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		mp[a[i]]=true;
	}
	for(int i=0;i<n;i++) {
		if(mp[i]==true) {
			cout<<i<<" ";
		}
		else {
			cout<<"-1"<<" ";
		}
	}
}
	return 0;
}