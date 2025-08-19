#include<bits/stdc++.h>
using namespace std;
int n,m;
int cnt=0;
vector<int>ke[1001];
bool visited[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	nhap();
	vector<int>res;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			res.push_back(i);
			DFS(i);
		}
	}
	cout<<cnt-1<<endl;
	for(int i=1;i<res.size();i++) {
		cout<<res[i-1]<<" "<<res[i]<<endl;
	}
}