/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		int a[n][m];
		int dp[n][m];
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cin>>a[i][j];
			}
		}
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				if(i==0 && j==0) {
					dp[i][j]=a[i][j];
				}
				else if(j==0) {
					dp[i][j]=a[i][j]+dp[i-1][j];
				}
				else if(i==0) {
					dp[i][j]=a[i][j]+dp[i][j-1];
				}
				else {
					dp[i][j]=min(dp[i-1][j],dp[i][j-1])+a[i][j];
				}
			}
		}
		for(int i=0;i<n;i++) {
			for(int j=0;j<m;j++) {
				cout<<dp[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}*/
#include <bits/stdc++.h>
using namespace std;
int dx[2] = {-1, 0};
int dy[2] = {0, -1};
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        int a[n][m], dp[n][m];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> a[i][j];
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                dp[i][j] = INT_MAX;
            }
        }
        dp[0][0] = a[0][0];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                for (int k = 0; k < 2; k++) {
                    int imoi = i + dx[k];
                    int jmoi = j + dy[k];
                    if (imoi >= 0 && imoi < n && jmoi >= 0 && jmoi < m) {
                        dp[i][j] = min(dp[i][j], a[i][j] + dp[imoi][jmoi]);
                    }
                }
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cout << dp[i][j] << " ";
            }
            cout << endl;
        }
    }
}
