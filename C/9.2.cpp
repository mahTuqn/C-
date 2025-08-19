#include<stdio.h>
int total(int n) {
	int sum=0;
	for(int i=1;i<=n;i++) {
		sum+=i;
	}
	return sum;
}
int main() {
	int n;
	while(1) {
		scanf("%d",&n);
		if(n<=10 || n>=100) {
			printf("moi ban nhap lai\n");
		}
		else {
			break;
		}
	}
	printf("%d",total(n));
}