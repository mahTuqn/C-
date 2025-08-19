#include<stdio.h>
#include<math.h>
int main() {
	int t;
	scanf("%d",&t);
	long long sum=0;
	while(t--) {
		int n;
		scanf("%d",&n);
		for(int i=2;i<=sqrt(n);i++) {
			if(n%i==0) {
				int cnt=0;
				while(n%i==0) {
					cnt++;
					n/=i;
				}
				sum+=cnt*i;
			}
		}
		if(n!=1) {
			sum+=n;
		}
	}
	printf("%lld",sum);
	return 0;
}