#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001];
int cnt=0;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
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
	int canh_hoan_hao=0;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			cnt=0;
			DFS(i);
			canh_hoan_hao+=cnt*(cnt-1)/2;
		}
	}
	if(canh_hoan_hao==m) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}