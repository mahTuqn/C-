#include<bits/stdc++.h>
using namespace std;
struct edge{
	int x,y,z;
};
// giong nhu duyet cay can co n-1 canh va do thi phai lien thong (co duy nhat 1 thanh phan lien thong)
int n,m;
vector<edge>ke;
int sz[1001],parent[1001];
bool cmp(edge a,edge b) {
	return a.z<b.z;
}
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		sz[i]=1;
		parent[i]=i;
	}
	for(int i=1;i<=m;i++) {
		int x,y,z;
		cin>>x>>y>>z;
		edge e{x,y,z};
		ke.push_back(e);
	}
	sort(ke.begin(),ke.end(),cmp);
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
	if(u<v) {
		parent[v]=u;
		sz[u]+=sz[v];
	}
	else {
		parent[u]=v;
		sz[v]+=sz[u];
	}
	return true;
}
void kruskal() {
	long long d=0;
	vector<edge>MST;
	for(int i=0;i<m;i++) {
		if(MST.size()==n-1) {
			break;
		}
		edge e=ke[i];
		if(Union(e.x,e.y)) {
			MST.push_back(e);
			d+=e.z;
		}
	}
	for(edge e:MST) {
		cout<<e.x<<" "<<e.y<<" "<<e.z<<endl;
	}
	cout<<d<<endl;
}
int main() {
	nhap();
	kruskal();
}