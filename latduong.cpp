#include<bits/stdc++.h>
using namespace std;
int n,m;
int parent[1001];
int sz[1001];
int size_max=INT_MIN;
vector<pair<int,int>>v;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		v.push_back({x,y});
	}
	for(int i=1;i<=n;i++) {
		parent[i]=i;
		sz[i]=1;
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
bool Union(int u,int v) {
	u=Find(u);
	v=Find(v);
	if(u==v) {
		return false;
	}
	else {
		if(u<v) {
			parent[v]=u;
			sz[u]+=sz[v];
		}
		else {
			parent[u]=v;
			sz[v]+=sz[u];
		}
		size_max=max(size_max,max(sz[u],sz[v]));
        return true;
	}
}
int main() {
	nhap();
	int cnt=n;
	for(auto it:v) {
		if(Union(it.first,it.second)) {
			cnt--;
		}
		cout<<cnt<<" "<<size_max<<endl;
	}
}