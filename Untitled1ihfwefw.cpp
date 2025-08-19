#include<stdio.h>
#include<math.h>
int prime[10001];
void init() {
	for(int i=0;i<=10000;i++) {
		prime[i]=1;
	}
	prime[0]=prime[1]=0;
	for(int i=2;i<=sqrt(10000);i++) {
		if(prime[i]) {
			for(int j=i*i;j<=10000;j+=i) {
				prime[j]=0;
			}
		}
	}
}
int main() {
	init();
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++) {
		if(prime[i])
		printf("%d",i);
	}
	return 0;
}