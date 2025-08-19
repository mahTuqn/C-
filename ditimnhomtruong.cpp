#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001];
int bac[1001];
int nhom_truong=INT_MAX;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
		bac[x]++;
		bac[y]++;
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
void DFS(int u) {
	if(bac[u]>bac[nhom_truong] || (bac[u]==bac[nhom_truong] && u<nhom_truong)) {
		nhom_truong=u;
	}
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	nhap();
	vector<int>v;
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			nhom_truong=INT_MAX;
			//nhom_truong=i;
			DFS(i);
			v.push_back(nhom_truong);
		}
	}
	sort(v.begin(),v.end());
	for(int x:v) {
		cout<<x<<" ";
	}
}