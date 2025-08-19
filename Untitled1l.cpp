#include<stdio.h>
#include<math.h>
int cnt(int n) {
	int cnt=0;
	while(n) {
		cnt++;
		n/=10;
	}
	return cnt;
}
int among(int n) {
	int sum=0;
	int m=n;
	int k=cnt(n);
	while(n) {
		sum+=pow(n%10,k);
		n/=10;
	}
	return sum==m;
}
int main() {
	int n;
	scanf("%d",&n);
	if(among(n)) {
		printf("1");
	}
	else {
		printf("0");
	}
	return 0;
}