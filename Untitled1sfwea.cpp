#include<bits/stdc++.h>
using namespace std;
int kadane(int a[],int n) {
	int max_here=0,res=0;
	for(int i=0;i<n;i++) {
		max_here+=a[i];
		res=max(res,max_here);
		max_here=max(max_here,0);
	}
	return res;
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n,m;cin>>n>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		int res=INT_MIN;
		int tmp[n];
		for(int l=0;l<m;l++) {
			memset(tmp,0,sizeof(tmp));
			for(int r=0;r<m;r++) {
				for(int i=0;i<n;i++) {
					tmp[i]+=a[i][r];
				}
				res=max(res,kadane(tmp,n));
			}
		}
		cout<<res<<endl;
	}
}