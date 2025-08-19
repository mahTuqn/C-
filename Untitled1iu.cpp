#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int cmp(const void*a,const void*b) {
	int *x=(int*)a;
	int *y=(int*)b;
	return *y-*x;
}
int min(int a,int b) {
	if(a>b) {
		return b;
	}
	return a;
}
int main() {
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]) ;
	}
	qsort(a,n,sizeof(int),cmp);
	int stand=a[0];
	int ans=0;
	for(int i=1;i<n;i++) {
		if(stand<=0) {
			break;
		}
		ans++;
		stand=min(stand-1,a[i]);
	}
	printf("%d",ans);
}