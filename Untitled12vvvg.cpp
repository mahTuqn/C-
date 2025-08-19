#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int check(char c[]) {
	if(strlen(c)>100) {
		return 0;
	}
	int ok=1;
	for(int i=0;i<strlen(c);i++) {
		if(!isdigit(c[i])) {
			ok=0;
		}
	}
	if(ok==0) {
		return 0;
	}
	return 1;
}
int cnt[10000]={0};
void dem(char c[]) {
	for(int i=0;i<strlen(c);i++) {
		cnt[c[i]]++;
	}
	int res=0;
	char x;
	for(int i=0;i<strlen(c);i++) {
		if(cnt[c[i]]>res) {
			res=cnt[c[i]];
			x=(char)c[i];
		}
	}
	printf("ky tu %c xuat hien %d lan",x,res);
}
int main() {
	char c[100];
	while(1) {
		gets(c);
		if(check(c)) {
			break;
		}
	}
	char d[100];
	gets(d);
	dem(d);
}