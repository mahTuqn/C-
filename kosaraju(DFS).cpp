//su dung tren do thi lien thong manh de kiem tra hoac dem
#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
vector<int>t_ke[1001];
bool visited[1001];
stack<int>st;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		t_ke[y].push_back(x);
	}
}
void DFS1(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS1(v);
		} 
	}
	st.push(u);
}
void DFS2(int u) {
	visited[u]=true;
	cout<<u<<" ";
	for(int v:t_ke[u]) {
		if(!visited[v]) {
			DFS2(v);
		}
	}
}
void kosaraju() {
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			DFS1(i);
		}
	}
	int scc=0;
	memset(visited,false,sizeof(visited));
	while(!st.empty()) {
		int top=st.top();
		st.pop();
		if(!visited[top]) {
			scc++;
			DFS2(top);
			cout<<endl;
		}
	}
}
int main() {
	nhap();
	kosaraju();
}