#include<bits/stdc++.h>
using namespace std;
int n,m;
int x[1001],d[1001];
vector<int>ke[1001];
bool visited[1001];
int res=0;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>d[i];
	}
	for(int i=1;i<=n-1;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u) {
	visited[u]=true;
	int ok=0;
	for(int v:ke[u]) {
		if(!visited[v]) {
			ok=1;
			if(d[v]==1) {
				x[v]=x[u]+1;
			}
			else {
				x[v]=0;
			}
			if(x[v]<=m) {
				DFS(v);
			}
		}
	}
	if(!ok) {
		res++;
	}
}
int main() {
	nhap();
	x[1]=d[1];
	DFS(1);
	cout<<res<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
int d[1001];
bool visited[1001];
int res=0;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>d[i];
	}
	for(int i=1;i<=n-1;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u,int x) {
	visited[u]=true;
	int ok=0;
	for(int v:ke[u]) {
		if(!visited[v]) {
			ok=1;
			if(d[v]==1 && x+1<=m) {
				DFS(v,x+1);
			}
			else if(d[v]==0) {
				DFS(v,0);
			}
		}
	}
	if(!ok) {
		res++;
	}
}
int main() {
	nhap();
	DFS(1,d[1]);
	cout<<res<<endl;
}*/