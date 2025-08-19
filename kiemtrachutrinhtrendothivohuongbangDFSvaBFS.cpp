#include<bits/stdc++.h>
using namespace std;
int n,m;
int ok=1;
vector<int>ke[1001];
bool visited[1001];
int parent[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(x);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
bool DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			parent[v]=u;
			if(DFS(v)) {
				return DFS(v);
			}
		}
		else if(parent[u]!=v) {
			return true;
		}
	}
	return false;
}
void DFS1(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			parent[v]=u;
			DFS1(v);
		}
		else if(parent[u]!=v) {
			ok=1;
		}
	}
}
bool BFS(int u) {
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
			else if(parent[x]!=y) {
				return true;
			}
		}
	}
	return false;
}
int main() {
	nhap();
	//DFS1(1);
	//if(ok) {
	//	cout<<"YES"<<endl;
	//}
	//else {
	//	cout<<"NO"<<<endl;
	//}
	if(DFS(1)) {   //BFS(1)
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}
