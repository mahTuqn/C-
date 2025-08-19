#include<stdio.h>
int main() {
	int n,k,x;
	scanf("%d%d%d",&n,&k,&x);
	int a[n+1];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	k--;
	a[k]=x;
	for(int i=k;i<n;i++) {
		a[i]=a[i+1];
	}
	for(int i=0;i<=n;i++) {
		printf("%d",a[i]);
	}
}