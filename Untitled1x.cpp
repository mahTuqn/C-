#include<stdio.h>
int main() {
	int total=0;
	int n;

	while(n>0) {
		total=total+n;
		scanf("%d",&n);
	}
	printf("%d",total);
	return 0;
}