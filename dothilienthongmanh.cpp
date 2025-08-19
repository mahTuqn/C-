#include<bits/stdc++.h>
using namespace std;
int n,m;
int cnt=0;
vector<int>ke[1001];
bool visited[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
void DFS(int u) {
	cnt++;
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		cnt=0;
		memset(visited,false,sizeof(visited));
		DFS(i);
	//	for(int j=1;j<=n;j++) {
	//		if(!visited[i]) {
	//			cout<<"0"<<endl;
	//			return 0;
	//		}
	//	}
		if(cnt!=n) {
			cout<<"0"<<endl;
			return 0;
		}
	}
	cout<<"1"<<endl;
}