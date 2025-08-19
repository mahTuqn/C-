#include <stdio.h>
#include <string.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int cnt[10] = {0};
        char c[1005];
        scanf("%s", c);
        int res=1;
        for(int i=0;i<strlen(c);i++) {
        	if (c[0] == '0' || c[i] < '0' || c[i] > '9') {
        		res=0;
        		continue;
			}
		}
		if(res==0) {
			printf("INVALID\n");
		}
        for (int i = 0; i < strlen(c); i++) {
            int x = c[i] - '0';
            cnt[x]++;
        }
        int ok = 1;
        for (int i = 0; i < 10; i++) {
            if (cnt[i] == 0) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}
