#include<stdio.h>
int min(int a,int b) {
	if(a>b) {
		return b;
	}
	return a;
}
int main() {
	int k2,k3,k5,k6;
	scanf("%d%d%d%d",&k2,&k3,&k5,&k6);
	int cnt=min(min(k2,k5),min(k2,k6)) ;
	int sum1,sum2;
	if(cnt==k2) {
		sum1=256*cnt;
		sum2=0;
	}
	else {
		sum1=256*cnt;
		if(k3<k2-cnt) {
			sum2=k3*32;
		}
		else {
			sum2=32*(k2-cnt);
		}
	}
	printf("%d",sum1+sum2);
}