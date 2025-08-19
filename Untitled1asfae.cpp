#include<bits/stdc++.h>
using namespace std;
const int dx[1]={-1};
const int dy[1] = {-1};
int main() {
    int n, m; cin >> n >> m;
    int a[n][m];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    int res[n][m];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            int sum=1e9;
            if(i==0||j==0) {
            	res[i][j]=a[i][j];
			}
				for(int k=0;k<1;k++) {
					int imoi=i+dx[k];
					int jmoi=j+dy[k];
					if(imoi>=0&&imoi<n&&jmoi>=0&&jmoi<m) {
						sum=min(min(a[i][j]+a[imoi][j],a[i][j]+a[i][jmoi]),sum);
					}
				}
            res[i][j] = sum;
        }
    }
    for(int i=1;i<n;i++) {
    	for(int j=0;j<m;j++) {
    		cout<<res[i][j]<<" ";
		}
		cout<<endl;
	}
    return 0;
}
