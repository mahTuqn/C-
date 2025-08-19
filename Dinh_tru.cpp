#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001];
void nhap() {
	cin>>n>>m;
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
			DFS(v);
		}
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
				q.push(y);
				visited[y]=true;
			}
		}
	}
}
int tplt() {//thanh phan lien thong
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			DFS(i);
			//BFS(i);
		}
	}
	return cnt;
}
void dinh_tru() {
	int cc=tplt();
	for(int i=1;i<=n;i++) {
		memset(visited,false,sizeof(visited));
		visited[i]=true;
		if(cc<tplt()) {
			cout<<i<<" ";
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	dinh_tru();
}