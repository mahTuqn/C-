#include<stdio.h>
int max(int a,int b) {
	if(a>b) {
		return a;
	}
	return b;
}
int main() {
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	int cnt=0;
	int res=0;
	for(int i=0;i<n;i++) {
		for(int j=0;j<i;j++) {
			if(a[i]==a[j]) {
				cnt++;
			}
		}
	}
	printf("%d",n-cnt);
}