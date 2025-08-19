#include<stdio.h>
#include<string.h>
void check(char a[],char b[]) {
	int x=strlen(a),y=strlen(b);
	for(int i=0;i<x-y;i++) {
		int ok=1;
		for(int j=0;j<y;j++) {
			if(a[i+j]!=b[j]) {
				ok=0;
				break;
			}
		}
		if(ok) {
			for(int k=0;k<y;k++) {
				a[i+k]='-';
			}
			i+=y-1;
		}
	}
	for(int i=0;i<x;i++) {
		printf("%c",a[i]);
	}
}
void check1(char c[],char d) {
	for(int i=0;i<strlen(c);i++) {
		if(c[i]!=d) {
			printf("%c",c[i]);
		}
	}
}
int main() {
	char a[100],b[100],c[100],d;
	gets(a);
	gets(b);
	gets(c);
	scanf("%c",&d);
	check(a,b);
	printf("\n");
	check1(c,d);
	return 0;
}