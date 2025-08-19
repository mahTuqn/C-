#include<stdio.h>
int main() {
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	int sum=0;
	sum+=a[0];
	sum+=a[n-1];
	for(int i=1;i<n-1;i++) {
		if(a[i]>=a[i-1] && a[i]>=a[i+1]) {
			sum+=a[i];
		}
	}
	printf("%d",sum);
}