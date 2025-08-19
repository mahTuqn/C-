#include<bits/stdc++.h>
using namespace std;
int n,m;
int cnt=0;
vector<int>ke[1001];
bool visited[1001]={false};
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			DFS(i);
		}
	}
	cout<<cnt<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int n,m;
int cnt=0;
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
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			BFS(i);
		}
	}
	cout<<cnt<<endl;
}*/