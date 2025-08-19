#include<bits/stdc++.h>
#include<queue>
using namespace std;
int a[1000][1000];
int d[1000][1000];
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
pair<int,int>s,e;
int n,m;
void inp(){
	cin>>n>>m>>s.first>>s.second>>e.first>>e.second;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		}
	}
	memset(d,0,sizeof(d));
}
int solve() {
	queue<pair<int,int>>q;
	q.push({s.first,s.second});
	d[s.first][s.second]=0;
	while(!q.empty()) {
		pair<int,int>top=q.front();
		q.pop();
		int i=top.first;
		int j=top.second;
		for(int k=0;k<4;k++) {
			int imoi=i+dx[k];
			int jmoi=j+dy[k];
			if(a[imoi][jmoi] && imoi>=0 && imoi<n &&jmoi>=0 && jmoi<m) {
				if(imoi==e.first && jmoi==e.second ) {
					return d[i][j]+1;
				}
				a[imoi][jmoi]=0;
				q.push({imoi,jmoi});
				d[imoi][jmoi]=d[i][j]+1;
			}
		}
	}
	return -1;
}
int main() {
	int t;cin>>t;
	while(t--) {
		inp();
		cout<<solve()<<endl;
	}
	return 0;
}
