#include <stdio.h>
#include <math.h>
int last(int a[], int n, double k) {
    int l = 0, r = n - 1;
    int res = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] <= k) {
            res = m;
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return res;
}
int first(int a[], int n, double k) {
    int l = 0, r = n - 1;
    int res = -1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] >= k) {
            res = m;
            r = m - 1;
        } else {
            l = m + 1;
        }
    }
    return res;
}
int cmp(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x>*y;
}
int main() {
    int n;
    scanf("%d", &n);
    int a[n];
    int sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    qsort(a,n,sizeof(int),cmp);
    double tb = (double)sum / n;
    int x = last(a, n, tb);
    int y = first(a, n, tb);
    if (x != -1 && y != -1) {
        double distX = fabs(a[x] - tb);
        double distY = fabs(a[y] - tb);
        if (distX < distY || (distX == distY && a[x] < a[y])) {
            printf("%d\n", a[x]);
        } else {
            printf("%d\n", a[y]);
        }
    } else if (x != -1) {
        printf("%d\n", a[x]);
    } else if (y != -1) {
        printf("%d\n", a[y]);
    }
    return 0;
}
