#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int cmp(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return abs(*y)-abs(*x)>0;
}
int cmp1(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x-*y>0;
}
int cmp2(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *y-*x>0;
}
int main() {
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	qsort(a,n,sizeof(int),cmp);
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}
	printf("\n");
	qsort(a,n,sizeof(int),cmp1);
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}
	printf("\n");
	qsort(a,n,sizeof(int),cmp2);
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}
	printf("\n");
}
