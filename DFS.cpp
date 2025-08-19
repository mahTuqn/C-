#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<int>ke[1001];
int a[1001][1001];
bool visited[1001]={false};
int n,m;
vector<pair<int,int>>dscanh;
// danh sach ke cua dinh u
void DFS1(int u) {
	cout<<u<<" ";
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS1(v);
		}
	}
}
// duyet ma tran ke 
// duyet danh sach ke cau dinh u : duyet dong thu u trong ma tran ke a
void DFS2(int u) {
	cout<<u<<" ";
	visited[u]=true;
	for(int i=1;i<=n;i++) {
		if(a[u][i]==1) {
			if(!visited[i]) {
				DFS2(i);
			}
		}
	}
}
// duyet danh sach canh
void DFS3(int u) {
	cout<<u<<" ";
	visited[u]=true;
	for(auto it:dscanh) {
		if(it.first==u) {
			if(!visited[it.second]) {
				DFS3(it.second);
			}
		}
		if(it.second==u) {
			if(!visited[it.first]) {
				DFS3(it.first);
			}
		}
	}
}
int main() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
		dscanh.push_back({x,y});
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	DFS1(1);
	cout<<endl;
	DFS2(1);
	cout<<endl;
	DFS3(1);
}