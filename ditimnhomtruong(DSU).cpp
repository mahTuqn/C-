#include<bits/stdc++.h>
using namespace std;
int n,m;
int parent[1001];
vector<pair<int,int>>canh;
int bac[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		parent[i]=i;
	}
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		bac[x]++;
		bac[y]++;
		canh.push_back({x,y});
	}
}
int Find(int u) {
	if(u==parent[u]) {
		return u;
	}
	else {
		return parent[u]=Find(parent[u]);
	}
}
void Union(int u,int v) {
	u=Find(u);
	v=Find(v);
	if(u==v) {
		return;
	}
	else {
		if(bac[u]>bac[v] || (bac[u]==bac[v] && u<v)) {
			parent[v]=u;
		}
		else if(bac[u]<bac[v] || (bac[u]==bac[v] && u>v)) {
			parent[u]=v;
		}
	}
}
int main() {
	nhap();
	for(auto it:canh) {
		Union(it.first,it.second);
	}
	for(int i=1;i<=n;i++) {
		if(i==parent[i]) {
			cout<<i<<" ";
		}
	}
}