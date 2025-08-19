#include<bits/stdc++.h>
using namespace std;
int n;
int res=0;
vector<int>ke[1001];
int sz[1001];
bool visited[1001]={false};
void nhap() {
	cin>>n;
	for(int i=0;i<n-1;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
//int DFS(int u) {
//	int cnt=1;
//	visited[u]=true;
//	for(int v:ke[u]) {
//		if(!visited[v]) {
//			cnt+=DFS(v);
//		}
//	}
//	res+=cnt;
//	return cnt;
//} day la doan code de tim so con cua 1 dinh
int DFS(int u) {
	visited[u]=true;
	sz[u]=1;
	for(int v:ke[u]) {
		if(!visited[v]) {
			sz[u]+=DFS(v);
		}
	}
	res+=sz[u];
	return sz[u];
}
int main() {
	nhap();
	DFS(1);
	cout<<res<<endl;
}