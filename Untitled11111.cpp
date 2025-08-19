#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	int sum=0;
	int l,r;
	scanf("%d %d",&l,&r);
	for(int i=l-1;i<r-1;i++) {
		sum+=a[i];
	}
	printf("%d",sum);
}