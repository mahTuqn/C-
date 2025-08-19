#include<bits/stdc++.h>
using namespace std;
// DSU su dung de gop 2 tap hop hay chi ra 1 thanh phan thuoc 1 tap hop nao do
int n;
int parent[1001];
void nhap() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		parent[i]=i;
	}
}
int Find(int u) {
	while(u!=parent[u]) {
		u=parent[u];
	}
	return u;
}
bool Union(int u,int v) {
	v=Find(v);
	u=Find(u);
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
int main() {
	nhap();
	cout<<Union(6,7)<<endl;
	for(int i=1;i<=n;i++) {
		cout<<i<<" "<<parent[i]<<endl;
	}
}