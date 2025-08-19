#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
vector<int>t_ke[1001];
bool visited[1001];
stack<int>st;
int scc=0;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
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
	memset(visited,false,sizeof(visited));
	while(!st.empty()) {
		int top=st.top();
		st.pop();
		if(!visited[top]) {
			scc++;
			DFS2(top);
		}
	}
}
int main() {
	nhap();
	kosaraju();
	if(scc==1) {
		cout<<"1"<<endl;
	}
	else {
		cout<<"0"<<endl;
	}
}