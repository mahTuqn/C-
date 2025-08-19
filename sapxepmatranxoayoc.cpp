#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        int a[n*m];
        for (int i = 0; i < n*m; i++) {
        	cin>>a[i];
        }
        sort(a,a+n*m);
        int b[n][m];
        int h1 = 0, h2 = n - 1, c1 = 0, c2 = m - 1,cnt=0;
        while (h1 <= h2 && c1 <= c2) {
            for (int i = c1; i <= c2; i++) {
                b[h1][i]=a[cnt++];
            }
            h1++;
            
            for (int i = h1; i <= h2; i++) {
                b[i][c2]=a[cnt++];
            }
            c2--;
            for (int i = c2; i >= c1; i--) {
                b[h2][i]=a[cnt++];
            }
            h2--;
            for (int i = h2; i >= h1; i--) {
                b[i][c1]=a[cnt++];
            }
            c1++;
        }
        for(int i=0;i<n;i++) {
        	for(int j=0;j<m;j++) {
        		cout<<b[i][j]<<" ";
			}
			cout<<endl;
		}
    }
    return 0;
}
