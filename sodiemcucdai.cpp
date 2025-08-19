#include<bits/stdc++.h>
using namespace std;
int n,m,a[1000][1000];
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};
int main() {
	cin>>n>>m;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		}
	}
	int cnt=0;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			int ok=1;
			for(int k=0;k<8;k++) {
				int imoi=i+dx[k],jmoi=j+dy[k];
				if(imoi>=0 && imoi<n && jmoi>=0 &&jmoi<m && a[i][j]<=a[imoi][jmoi]) {
					ok=0;
				}
			}
			if(ok==1) {
				cnt++;
			}
		}
	}
	cout<<cnt<<endl;
}