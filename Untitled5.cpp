#include<stdio.h>
int main() {
	int a,b;
	// 3 4
	scanf("%d%d",&a,&b);
	printf("%d %d\n",a,b);
	if(a==b) {
		printf("a=b\n");
	}
	else if(a>b) {
		printf("a lon hon b\n");
	}
	else if(a<b) {
		printf("a be hon b\n");
	}
//	else {
	//	printf("a be hon b\n");
	//}
}