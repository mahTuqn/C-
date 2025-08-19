#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
long long check(char c[],long long x) {
	if(strlen(c)<=x) {
		return 0;
	}
	for(int i=0;i<x;i++) {
		if(c[strlen(c)-i-1]-'0'==1) {
			return 0;
		}
	}
	return 1;
}
int main() {
	char c[1000];
	gets(c);
	long long n;
	scanf("%lld",&n);
	if(check(c,n)) {
		printf("YES");
	}
	else {
		printf("No");
	}
}