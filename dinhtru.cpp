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
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int tplt() {
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt++;
			DFS(i);
		}
	}
	return cnt;
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	int dem=0;
	int cc=tplt();
	for(int i=1;i<=n;i++) {
		memset(visited,false,sizeof(visited));
		visited[i]=true;
		if(cc<tplt()) {
			//cout<<i<<" ";
			dem++;
		}
	}
	cout<<dem<<endl;
}