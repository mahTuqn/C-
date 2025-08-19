#include<stdio.h>
#include<math.h>
int prime[1001] ;
int sang() {
	for(int i=0;i<=1000;i++) {
		prime[i]=i;
	}
	for(int i=2;i<=sqrt(1000);i++) {
		if(prime[i]=i) {
			for(int j=i*i;j<=1000;j++) {
				prime[j]=i;
			}
		}
	}
}
int main() {
	int n;
	scanf("%d",&n);
	while(n--) {
		int a;
		scanf("%d",&n);
		for(int i=2;i<=sqrt(n);i++) {
			
				printf("%d",prime[i]);
			
		}
	}

}