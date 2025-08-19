#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++) {
		int cnt=1;
		if(i%2==0) {
			cnt=2;
		}
		else cnt=1;
		for(int j=1;j<=i;j++) {
			printf("%d",cnt);
			cnt+=2;
		}
		printf("\n");
	}
	return 0;
}