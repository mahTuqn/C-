#include<stdio.h>
int main() {
	int i=0;// i=0
	int n;scanf("%d",&n);
	//i>10
	//i=13
	int sum=0;
	while(i<=n-1) {
		i++;
		sum+=i;
		printf("%d %d\n",i,sum);
	}
}