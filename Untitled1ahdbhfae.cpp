#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x-*y;
}
int cmp1(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *y-*x;
}
int main() {
	int t;
	scanf("%d",&t);
	for(int i=1;i<=t;i++) {
		int n;
		scanf("%d",&n);
		int a[n],b[n];
		for(int i=0;i<n;i++) {
			scanf("%d",&a[i]);
		}
		for(int i=0;i<n;i++) {
			scanf("%d",&b[i]);
		}
		qsort(a,n,sizeof(int),cmp);
		qsort(b,n,sizeof(int),cmp1);
		for(int i=0;i<n;i++) {
			printf("%d %d ",a[i],b[i]);
		}
		printf("\n");
	}
	return 0;
}