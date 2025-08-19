#include<stdio.h>
int main() {
	int n;
	printf("nhap vao so nguyen n");
	scanf("%d",&n);
	int sum1=0,sum2=0;
	for(int i=0;i<=n;i+=2) {
		sum1+=i;
	}
	for(int i=1;i<=n;i+=2) {
		sum2+=i;
	}
	printf("tong cac so chan la %d",sum1);
	printf("tong cac so le la %d",sum2);
	return 0;
}