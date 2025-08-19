#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
stack<int>st;
bool visited[1001];
// sap xep topo su dung khi do thi vo huong khong co chu trinh
//sap xep topo cho ra ket qua cha dung truoc con
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
	}
}
// su dung stack de luu con truoc roi toi cha
//duyet het con roi moi toi cha
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
	st.push(u);
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			DFS(i);
		}
	}
	while(!st.empty()) {
		cout<<st.top()<<" ";
		st.pop();
	}
}