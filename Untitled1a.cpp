#include<stdio.h>
#include<math.h>
int nt(int n) {
	if(n<2) {
		return 0;
	}
	for(int i=2;i<=sqrt(n);i++) {
		if(n%2==0) {
			return 0;
		}
	}
	return 1;
}
int csnt(int n) {
	while(n) {
		n=n%10;
		if(n!=2&&n!=3&&n!=5&&n!=7) {
			return 0;
		}
		n=n/10;
	}
	return 1;
}
int tong(int n) {
	int sum=0;
	while(n) {
		sum=sum+n;
		n=n/10;
	}
	return nt(sum);
}
int main() {
	int t;
	scanf("%d",&t);
	while(t--) {
		int a,b;
		scanf("%d%d",&a,&b);
		int count=0;
		for(int i=a;i<=b;i++) {
		if(nt(i)&&csnt(i)&&tong(i)) {
			count++;
		}
	}
		printf("%d",count);
	}
	return 0;
}