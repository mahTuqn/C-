#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n);
	int bao=0;
	for(int i=1;i<=n;i++) {
		bao+=i;
		printf("%d %d\n",i,bao);
	}
	printf("tong day so la: %d",bao);
}