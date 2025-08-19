#include<stdio.h>
#include<math.h>
int prime[1001] ;
void sang() {
	for(int i=1;i<=1000;i++) {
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
	sang();
	int n;
	scanf("%d",&n);
	while(n--) {
		int a;
		scanf("%d",&a);
		for(int i=1;i<=a;i++) {
			
			
			printf("%d\n",prime[i]);
		
		}
	}

}