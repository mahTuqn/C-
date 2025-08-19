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
void BFS(int u) {
	queue<int>q;
	q.push(u);
	visited[u]=true;
	while(!q.empty()) {
		int x=q.front();
		q.pop();
		for(int y:ke[x]) {
			if(!visited[y]) {
				parent[y]=x;
				q.push(y);
				visited[y]=true;
			}
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	BFS(s);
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