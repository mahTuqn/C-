#include<stdio.h>
int main() {
	long long sum=1;
	for(int i=1;i<=100;i++) {
		sum*=i;
	}
	printf("%lld",sum);
}