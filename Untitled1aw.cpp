#include<stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int ok = 0;
    for(int i = 0; i < n-1 ; i++) {
        for(int j = i + 1; j < n; j++) {
            if(a[j] == a[i]) {
                ok = 1;
                break;
            }
        }
        if(ok == 1) {
        	printf("%d",a[i]);
            break;
        }
    }
    if(ok == 0) {
        printf("Không có số lặp lại trong mảng.");
    }
    return 0;
}