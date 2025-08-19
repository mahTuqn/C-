#include<bits/stdc++.h>
using namespace std;
int n,m,ok=1;
string s;
char a[100][100];
bool visited[100][100]={false};
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
string tmp="";
void ktao() {
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cin>>a[i][j];
		}
	}
}
void Try(int i,int j) {
	if(ok==1) {
		return;
	}
	if(tmp==s) {
		ok=1;
		return;
	}
	for(int k=1;k<=4;k++) {
		int imoi=i+dx[k-1];
		int jmoi=j+dy[k-1];
		if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=m && visited[imoi][jmoi]==false) {
			tmp+=a[imoi][jmoi];
			visited[imoi][jmoi]=true;
			if(tmp==s) {
				ok=1;
			}
			else if(s.find(tmp)!=string::npos) {
				Try(imoi,jmoi);
			}
			tmp.pop_back();
			visited[imoi][jmoi]=false;
		}
	}
}
int main() {
	cin>>n>>m>>s;
	ktao();
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			if(a[i][j]==s[0]) {
				 tmp="";
				tmp+=a[i][j];
				visited[i][j]=1;
				Try(i,j);
				if(ok==1) {
					cout<<"YES"<<endl;
					return 0;
				}
			}
		}
	}
	cout<<"NO"<<endl;
}