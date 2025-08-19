#include<bits/stdc++.h>
using namespace std;
int n,m;
set<int>ke[1001];
bool visited[1001];
vector<pair<int,int>>dscanh;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].insert(y);
		ke[y].insert(x);
		dscanh.push_back({x,y});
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
int tplt() {
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			BFS(i);
		}
	}
	return cnt;
}
int main() {
	nhap();
	int cc=tplt();
	int dem=0;
	for(auto it:dscanh) {
		int x=it.first,y=it.second;
		ke[x].erase(y);
		ke[y].erase(x);
		memset(visited,false,sizeof(visited));
		if(cc<tplt()) {
			dem++;
		}
		ke[x].insert(y);
		ke[y].insert(x);
	}
	cout<<dem<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int n,m,s,t;
set<int>ke[1001];
bool visited[1001];
vector<pair<int,int>>dscanh;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].insert(y);
		ke[y].insert(x);
		dscanh.push_back({x,y});
	}
}
void BFS(int u,int s,int t) {
	queue<int>q;
	q.push(u);
	visited[u]=true;
	while(!q.empty()) {
		int x=q.front();
		q.pop();
		for(int y:ke[x]) {
			if((x==s && y==t) || (x==t && y==s)) {
				continue;
			}
			if(!visited[y]) {
				q.push(y);
				visited[y]=true;
			}
		}
	}
}
int tplt(int s,int t) {
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			BFS(i,s,t);
		}
	}
	return cnt;
}
int main() {
	nhap();
	int cc=tplt(0,0);
	int dem=0;
	for(auto it:dscanh) {
		int x=it.first,y=it.second;
		memset(visited,false,sizeof(visited));
		if(cc<tplt(x,y)) {
			dem++;
		}
	}
	cout<<dem<<endl;
}*/