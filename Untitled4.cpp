#include<stdio.h>

int main() {
	char c;
	scanf("%c",&c);
	printf("%c\n",c);
	printf("%d\n",c);	
	// baobenh
	char d[1000];
	scanf("%s",d);
	printf("%s\n",d);
	getchar();
	// bao benh
	char x[1000];
	gets(x);
	//fgets(x,1000,stdin);
	printf("%s\n",x);
}