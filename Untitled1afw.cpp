#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int tn(int a[],int n) {
	int l=0,r=n-1;
	while(l<r) {
		if(a[l]!=a[r]) {
			return 0;
		}
		l++;
		r--;
	}
	return 1;
}
int check(int b[],int t ) {
	for(int i=0;i<t;i++) {
		if(b[i]%2==1) {
			return 0;
		}
	}
	return 1;
}
int main() {
	char c[1000];
	gets(c);
	int n=strlen(c);
	int a[strlen(c)];
	for(int i=0;i<strlen(c);i++) {
		a[i]=c[i]-'0';
	}
	if(tn(a,n) && check(a,n)) {
		printf("YES");
	}
	else {
		printf("NO");
	}
	return 0;
}