/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		for(int i=1;i<n;i++) {
			for(int j=0;j<m;j++) {
				if(j==0) {
					a[i][j]+=max(a[i-1][j],a[i-1][j+1]);
				}
				else if(j==m-1) {
					a[i][j]+=max(a[i-1][j-1],a[i-1][j]);
				}
				else {
					a[i][j]+=max(max(a[i-1][j],a[i-1][j-1]),a[i-1][j+1]);
				}
			}
		}
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cout<<a[i][j]<<" ";
			}
			cout<<endl;
		}
		int res=INT_MIN;
		for(int i=0;i<m;i++) {
			res=max(res,a[n-1][i]);
		}
		cout<<res<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int dy[3]={-1,0,1};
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
		for(int i=1;i<n;i++) {
			for(int j=0;j<m;j++) {
				int sum=0;
				for(int k=0;k<3;k++) {
					int jmoi=j+dy[k];
					if(jmoi>=0 && jmoi<m) {
						sum=max(a[i][j]+a[i-1][jmoi],sum);
					}
				}
				a[i][j]=sum;
			}
		}
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cout<<a[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}
