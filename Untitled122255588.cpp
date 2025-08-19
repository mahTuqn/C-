#include<stdio.h>
#include<math.h>
void fibo(int n) {
	printf("0 1 ") ;
	long long fn1=0,fn2=1;
	for(int i=3;i<=n;i++) {
		long long fn=fn1+fn2;
		printf("%lld ",fn);
		fn1=fn2;
		fn2=fn;
	}
}
int main() {
	int n;
	scanf("%d",&n);
	fibo(n);
}