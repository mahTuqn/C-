#include<bits/stdc++.h>
using namespace std;
int n,m;
int dem=0;
int ID[1001];
vector<int>ke[1001];
bool visited[1001]={false};
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void BFS(int u) {
	queue<int>q;
	q.push(u);
	visited[u]=true;
	while(!q.empty()) {
		int x=q.front();
		q.pop();
		ID[x]=dem;
		for(int y:ke[x]) {
			if(!visited[y]) {
				q.push(y);
				visited[y]=true;
			}
		}
	}
}
void DFS(int u) {
	visited[u]=true;
	ID[u]=dem;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<+n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			dem++;
			//BFS(i);
			DFS(i);
		}
	}
	int q;cin>>q;
	while(q--) {
		int s,t;
		cin>>s>>t;
		if(ID[s]!=ID[t]) {
			cout<<"-1"<<endl;
		}
		else {
			cout<<"1"<<endl;
		}
	}
}
/*#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001]={false};
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
void BFS(int u) {
	queue<int>q;
	q.push(u);
	visited[u]=true;
	while(!q.empty()) {
		int x=q.front();
		q.pop();
		for(int y:ke[x]) {
			if(!visited[y]) {
				q.push(y);
				visited[y]=true;
			}
		}
	}
}
int main() {
	nhap();
	int q;cin>>q;
	while(q--) {
		int s,t;
		cin>>s>>t;
		//DFS(s);
		BFS(s);
		if(!visited[t]) {
			cout<<"-1"<<endl;
		}
		else {
			cout<<"1"<<endl;
		}
	}
}*/