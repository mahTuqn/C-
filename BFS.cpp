#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001]={false};
void nhap() {
	cin>>n>>m;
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
		cout<<x<<" ";
		for(int y:ke[x]) {
			if(!visited[y]) {
				q.push(y);
				visited[y]=true;
			}
		}
	}
}
int main() {
	nhap();
	BFS(1);
}