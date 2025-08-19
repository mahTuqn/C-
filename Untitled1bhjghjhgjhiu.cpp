#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++) {
		int cnt=i;
		for(int j=1;j<=n;j++) {
			cnt++;
		}
		printf("\n");
	}
}