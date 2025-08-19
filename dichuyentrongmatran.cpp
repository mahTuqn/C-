#include<bits/stdc++.h>
using namespace std;
int n,m,a[100][100];
int dx[2]={0,1};
int dy[2]={1,0};
string dz[2]={"R","D"};
vector<string>v;
string s;
void ktao() {
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cin>>a[i][j];
		}
	}
}
void Try(int i,int j) {
	for(int k=1;k<=2;k++) {
		if(i==n && j==m) {
			v.push_back(s);
			return;
		}
		int imoi=i+dx[k-1];
		int jmoi=j+dy[k-1];
		int t=a[imoi][jmoi];
		if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=m && a[imoi][jmoi]!=101) {
			s+=dz[k-1];
			a[imoi][jmoi]=101;
			Try(imoi,jmoi);
			a[imoi][jmoi]=t;
			s.pop_back();
		}
	}
}
int main() {
	cin>>n>>m;
	ktao();
	Try(1,1);
	cout<<v.size();
}