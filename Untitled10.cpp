#include<stdio.h>
#include<math.h>
int prime[100001];
int sieve() {
	for(int i=0;i<=100000;i++) {
		prime[i]=1;
	}
	prime[0]=prime[1]=0;
	for(int i=2;i<=sqrt(100000);i++) {
		if(prime[i]) {
			for(int j=i*i;j<=100000;j=j+i) {
				prime[j]=0;
			}
		}
	}
}
int main() {
	int t;
	scanf("%d",&t);
	sieve();
	while(t--) {
		int a,b;
		scanf("%d%d",&a,&b);
		for(int i=a;i<=b;i++) {
			if(prime[i]) {
				printf("%d",i);
			}
		}
	}
	return 0;	
}