#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		map<int,int>mp;
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				if(mp[a[i][j]]==i) {
					mp[a[i][j]]=i+1;
				}
			}
		}
		int cnt=0;
		for(auto it:mp) {
			if(it.second==n) {
				cnt++;
			}
		}
		cout<<cnt<<endl;
	}
}