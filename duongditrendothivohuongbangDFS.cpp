#include<bits/stdc++.h>
using namespace std;
int n,m,s,t;
vector<int>ke[1001];
bool visited[1001]={false};
int parent[1001];
void nhap() {
	cin>>n>>m>>s>>t;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			parent[v]=u;
			DFS(v);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	DFS(s);
	if(!visited[t]) {
		cout<<"-1"<<endl;
	}
	else {
		vector<int>res;
		while(t!=s) {
			res.push_back(t);
			t=parent[t];
		}
		res.push_back(s);
		reverse(res.begin(),res.end());
		for(int x:res) {
			cout<<x<<" ";
		}
	}
}