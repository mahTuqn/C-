#include<bits/stdc++.h>

using namespace std;
int main() {
	int n,m; cin>>n>>m;
	int a[n],b[m];
	map<int,bool>mp;
	for(int &x:a) {
		cin>>x;
	}
	for(int i=0;i<m;i++) {
		int x;
		cin>>x;
		mp[x]=true;
	}
	for(int x:a) {
		if(mp[x]==0) {
			cout<<x<<" ";
		}
	}
	return 0;
}