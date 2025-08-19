#include<bits/stdc++.h>
using namespace std;
int n,m,color[1001];
vector<int>ke[1001];
bool visited[1001]={false};
bool ok=true;
void nhap() {
	cin>>n>>m;
	for(int i=0;i<m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
void DFS(int u) {
	if(ok==false) {
		return;
	}
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
		//if(color[v]==0)
			color[v]=3-color[u];
			DFS(v);
		}
		else if(color[v]==color[u]) {
			ok=false;
			return;
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			color[i]=1;
			DFS(i);
		}
	}
	if(ok) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}