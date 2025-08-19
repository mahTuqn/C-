#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n) ;
	int a[n];
	int cnt=0;
	int idx;
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++) {
		if(cnt<a[i]) {
			cnt=a[i];
			idx=i;
		}
		printf("%d%d",a[i],idx);
	}
}