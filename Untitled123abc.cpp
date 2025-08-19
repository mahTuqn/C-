#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int sx(const void*a,const void*b) {
	int *x=(int *)a;
	int *y=(int *)b;
	return *x-*y;
}
int check(int a[],int n) {
	for(int i=n-1;i>=2;i--) {
		int l=0;
		int r=i-1;
		while(l<r) {
			if(a[l]+a[r]==a[i]) {
				return 1;
			}
			else if(a[l]+a[r]<a[i]) {
				l++;
			}
			else {
				r--;
			}
		}
	}
	return 0;
}
int main() {
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		int x;
		scanf("%d",&x);
		a[i]=x*x;
	}
	qsort(a,n,sizeof(int),sx);
		for(int i=0;i<n;i++) {
			printf("%d",a[i]);
		}
	return 0;
}