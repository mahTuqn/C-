#include<stdio.h>
#include<math.h>
int nt(long long n) {
	for(int i=2;i<=sqrt(n);i++) {
		if(n%i==0) {
			return 0;
		}
	}
	return n>1;
}
int main() {
	int t;
	scanf("%d",&t);
	while(t--) {
		long long a,b;
		scanf("%lld%lld",&a,&b);
		int cnt=0;
		long long x=sqrt(a),y=sqrt(b);
		if(x*x<a) {
			x++;
		}
		for(long long i=x;i<=y;i++) {
			if(nt(i)) {
				cnt++;
			}
		}
		printf("%d\n",cnt);
	}
	return 0;
}