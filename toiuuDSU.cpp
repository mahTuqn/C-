#include<bits/stdc++.h>
using namespace std;
int n;
int parent[1001];
int sz[1001];
void nhap() {
	cin>>n;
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
// toi uu gop phan tu cua dsu
bool Union(int u,int v) {
	u=Find(u);
	v=Find(v);
	if(u==v) {
		return false;
	}
	else {
		//u luon co nhieu phan tu hon
		if(sz[u]<sz[v]) {
			swap(u,v);
		}
		sz[u]+=sz[v];
		parent[v]=u;
		return true;
	}
}
int main() {
	nhap();
	Union(6,7);
	for(int i=1;i<=n;i++) {
		cout<<i<<" "<<Find(i);
	}
}