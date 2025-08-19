#include<stdio.h>
#include<math.h>
int prime[1001] ;
int sieve() {
	for(int i=0;i<=1000;i++) {
		prime[i]=i;
	}
	for(int i=2;i<=sqrt(1000);i++) {
		if(prime[i]==i) {
			for(int j=i*i;j<=1000;j+=i) {
				if(prime[j]==j) {
					prime[j]=i;
				}
			}
		}
	}
}
int main() {
	int n;
	scanf("%d",&n);
	sieve();
	for(int i=1;i<=n;i++) {
		printf("%d",prime[i]);
	}
	return 0;
}