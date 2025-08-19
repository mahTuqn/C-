#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int cmp(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x-*y<0;
}
int cmp1(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x-*y>0;
}
int main() {
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	while(1) {
		printf("chon 1 de sap xep tang dan chon 2 de sap xep giam dan\n");
		int x;scanf("%d",&x);
		if(x==1) {
			qsort(a,n,sizeof(int),cmp1);
			for(int i=0;i<n;i++) {
				printf("%d ",a[i]);
			}
			printf("\n");
		}
		else if(x==2) {
			qsort(a,n,sizeof(int),cmp);
			for(int i=0;i<n;i++) {
				printf("%d ",a[i]);
			}
			printf("\n");
		}
		else {
			break;
		}
	}
}