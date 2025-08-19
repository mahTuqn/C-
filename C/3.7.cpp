#include <stdio.h>
int main() {
int n, m; 
int sum; 
printf("Nhap vao so thu nhat: ");
scanf("%d", &n);
printf("Nhap vao so thu hai: ");
scanf("%d", &m);
sum = n+m;
printf("Tong hai so %d + %d = %d\n", n, m, sum);
return 0;
}
