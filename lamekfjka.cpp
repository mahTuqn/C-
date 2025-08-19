#include<stdio.h>

long long cnt[92] = {0};

void init() {
    cnt[0] = 0;
    cnt[1] = 1;
    for(int i = 2; i < 92; i++) {
        cnt[i] = cnt[i - 1] + cnt[i - 2];
    }
}

int isFibonacci(long long n) {
    for(int i = 0; i < 92; i++) {
        if(n == cnt[i]) {
            return 1;
        }
    }
    return 0;
}

int main() {
    init();
    int t;
    scanf("%d", &t);
    while(t--) {
        long long n;
        scanf("%lld", &n);
        if(isFibonacci(n)) {
            printf("YES\n");
        }
        else {
            printf("NO\n");
        }
    }
    return 0;
}
