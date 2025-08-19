#include <stdio.h>

int n, m, a[100][100];
int dx[4] = {-1, 0, 0, 1};
int dy[4] = {0, -1, 1, 0};

int dfs(int i, int j) {
    a[i][j] = 0;
    int cnt=0;
    for (int k = 0; k < 4; k++) {
        int i1 = i + dx[k];
        int j1 = j + dy[k];
        if (i1 >= 0 && i1 < n && j1 >= 0 && j1 < m && a[i1][j1]) {
            a[i1][j1]=0;
            cnt++;
        }
    }
    if(cnt==4) {
    	printf("YES\n");
	}
	else {
		printf("NO\n");
	}
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                scanf("%d", &a[i][j]);
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i][j]) {
                    dfs(i, j);
                }
            }
        }
    }
    return 0;
}