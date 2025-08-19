#include<bits/stdc++.h>
using namespace std;
int n,m;
int parent[1001];
int Find(int u) {
	while(u!=parent[u]) {
		u=parent[u];
	}
	return u;
}
bool Union(int u,int v) {
	u=Find(u);
	v=Find(v);
	if(u==v) {
		return false;
	}
	else {
		if(u>v) {
			parent[u]=v;
		}
		else {
			parent[v]=u;
		}
		return true;
	}
}
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		parent[i]=i;
	}
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		Union(x,y);
	}
}
int main() {
	nhap();
	int dem=0;
	for(int i=1;i<=n;i++) {
		if(i==parent[i]) {
			dem++;
		}
	}
	cout<<dem<<endl;
}