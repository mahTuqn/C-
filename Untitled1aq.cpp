#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int check(char c[]) {
	int b[strlen(c)];
	for(int i=0;i<strlen(c);i++) {
		b[i]=1;
		for(int j=0;j<i;j++) {
			if(c[i]>c[j] && b[i]<b[j]+1) {
				b[i]=b[j]+1;
			}
		}
	}
	int res=0;
	for(int i=0;i<strlen(c);i++) {
		if(b[i]>res) {
			res=b[i];
		}
	}
	return 26-res;
}
int main() {
	char c[100];
	gets(c);
	printf("%d",check(c));
}