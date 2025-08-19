#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n);
	double sum=0;
	for(int i=2;i<=2*n;i+=2) {
		sum+=(double)1/i;
	}
	printf("%.2lf",sum);
}