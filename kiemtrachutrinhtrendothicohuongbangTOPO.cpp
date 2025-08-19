#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
int degree[1001];
vector<int>v;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		degree[y]++;
	}
}
void BFS() {
	queue<int>q;
	for(int i=1;i<=n;i++) {
		if(degree[i]==0) {
			q.push(i);
		}
	}
	while(!q.empty()) {
		int x=q.front();
		q.pop();
		v.push_back(x);
		for(int y:ke[x]) {
			degree[y]--;
			if(degree[y]==0) {
				q.push(y);
			}
		}
	}
	if(v.size()!=n) {
		cout<<"co chu trinh"<<endl;
	}
	else {
		for(int x:v) {
			cout<<x<<" ";
		}
	}
}
int main() {
	nhap();
	BFS();
}