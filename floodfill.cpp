#include<bits/stdc++.h>
using namespace std;
int n,m,a[1000][1000];
int cnt=0;
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};
void dfs(int i,int j,int x) {
	cnt++;
	a[i][j]=101;
	for(int k=0;k<8;k++) {
		int imoi=i+dx[k];
		int jmoi=j+dy[k];
		if(imoi>=0 && jmoi>=0 && imoi<n && jmoi<m && a[imoi][jmoi]==x) {
			dfs(imoi,jmoi,x);
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		map<int,vector<int>>mp;
		cin>>n>>m;
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				if(a[i][j]!=101) {
					int tmp=a[i][j];
					cnt=0;
					dfs(i,j,tmp);
					mp[tmp].push_back(cnt);
				}
			}
		}
		for(auto it:mp) {
			sort(it.second.begin(),it.second.end());
			cout<<it.first<<" ";
			for(int x:it.second) {
				cout<<x<<" ";
			}
			cout<<endl;
		}
	}
}