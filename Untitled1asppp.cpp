#include<stdio.h>
int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    if(n >= m) {
        for(int i = n; i > 0; i--) {
            int cnt = i;
            for(int j = 1; j <= m; j++) {
                if(j < i) {
                    printf("%d", cnt);
                    cnt--;
                }
                else {
                    printf("%d", cnt);
                    cnt++;
                }
            }
            printf("\n");
        }
    }
    else {
        for(int i = 1; i <= n; i++) {
            int cnt = m - i + 1;
            for(int j = 1; j <= m; j++) {
                if(j <= m - i) {
                    printf("%d", cnt);
                    cnt--;
                }
                else {
                    printf("%d", cnt);
                    cnt++;
                }
            }
            printf("\n");
        }
    }
    return 0;
}
