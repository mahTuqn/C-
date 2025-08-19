#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int cmp(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x-*y<0;
}
int main() {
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
	qsort(b,n,sizeof(int),cmp);
	for(int i=0;i<n;i++) {
		if(a[i]!=b[i]) {
			printf("0");
			return 0;
		}
	}
	printf("1");
	return 0;
}