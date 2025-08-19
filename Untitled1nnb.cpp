#include<stdio.h>
#include<math.h>
int prime[10001];
int nt(int n) {
	for(int i=2;i<=sqrt(n);i++) {
		if(n%i==0) {
			return 0;
		}
	}
	return n>1;
}
int main() {
	int n;
	scanf("%d",&n);
	for(int i=2;i<=n/2;i++) {
		if(nt(i)&&nt(n-i) ) {
			printf("%d %d",i,n-i);
		}
	}
	return 0;
}
