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
        int a[n][m];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> a[i][j];
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
            	int sum=INT_MAX;
            	if(i==0 && j ==0) {
            		sum=a[i][j];
				}
                for (int k = 0; k < 2; k++) {
                    int imoi = i + dx[k];
                    int jmoi = j + dy[k];
                    if (imoi >= 0 && imoi < n && jmoi >= 0 && jmoi < m) {
                        sum=min(sum,a[i][j]+a[imoi][jmoi]);
                    }
                }
                a[i][j]=sum;
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }
}
