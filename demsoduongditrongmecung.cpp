
#include<bits/stdc++.h>
using namespace std;
int F[1001][1001];
char a[1001][1001];
int main() {
	int n;cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	F[0][1]=1;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			if(a[i][j]=='.') {
				F[i][j]=F[i-1][j]+F[i][j-1];
			}
			else {
				F[i][j]=0;
			}
		}
	}
	cout<<F[n][n]<<endl;
}
/*#include<bits/stdc++.h>
using namespace std;
int n;
char c[1000][1000];
int dx[2]={0,1};
int dy[2]={1,0};
int cnt=0;
void ktao() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>c[i][j];
		}
	}
}
void Try(int i,int j) {
	if(i==n && j==n) {
		cnt++;
		return;
	}
	for(int k=1;k<=2;k++) {
		int imoi=i+dx[k-1];
		int jmoi=j+dy[k-1];
		if(imoi>=1 && imoi<=n &&jmoi>=1 && jmoi<=n && c[imoi][jmoi]=='.') {
			c[imoi][jmoi]='*';
			Try(imoi,jmoi);
			c[imoi][jmoi]='.';
		}
	}
}
int main() {
	ktao();
	Try(1,1);
	cout<<cnt<<endl;
}*/