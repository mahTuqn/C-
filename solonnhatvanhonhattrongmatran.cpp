#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,m;cin>>n>>m;
	int a[n][m];
	int min_val=INT_MAX,max_val=INT_MIN;
	map<int,vector<pair<int,int>>>mp;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
			mp[a[i][j]].push_back({i,j});
			min_val=min(min_val,a[i][j]);
			max_val=max(max_val,a[i][j]);
		} 
	}
	cout<<min_val<<endl;
	for(auto it:mp[min_val]) {
		cout<<it.first+1<<" "<<it.second+1<<endl;
	}
	cout<<max_val<<endl;
	for(auto it:mp[max_val]) {
		cout<<it.first+1<<" "<<it.second+1<<endl;
	}
}