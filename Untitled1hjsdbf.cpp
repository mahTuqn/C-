#include<stdio.h>
#include<string.h>
void b11() {
	char c[100];
	char d[100];
	gets(c);
	gets(d);
	int cnt=0;
	if(strlen(c)==strlen(d)) {
		for(int i=0;i<strlen(c);i++) {
			if(c[i]!=d[i]) {
				cnt++;
				c[i]='#';
				d[i]='#';
			}
		}
	}
	else if(strlen(d)<strlen(c)) {
		for(int i=0;i<strlen(c);i++) {
			if(i<strlen(d)) {
				if(c[i]!=d[i]) {
					cnt++;
					c[i]='#';
					d[i]='#';
				}
			}
			else {
				c[i]='#';
				cnt++;
			}
		}
	}
	else {
		for(int i=0;i<strlen(d);i++) {
			if(i<strlen(c)) {
				if(c[i]!=d[i]) {
					cnt++;
					c[i]='#';
					d[i]='#';
				}
			}
			else {
				d[i]='#';
			}
		}
	}
	printf("%d\n",cnt);
	for(int i=0;i<strlen(c);i++) {
		printf("%c",c[i]);
	} 
	printf("\n");
	for(int i=0;i<strlen(d);i++) {
		printf("%c",d[i]);
	}
	printf("\n");
}
void b12() {
	char c[100];
	gets(c);
	int n;
	scanf("%d",&n);
	if(strlen(c)>=n) {
		for(int i=0;i<strlen(c);i++) {
			if(i!=n) {
				printf("%c",c[i]);
			}
		}
		printf("\n");
	}
	else {
		int b[n];
		for(int i=0;i<n;i++) {
			if(i<strlen(c)) {
				b[i]=c[i];
			}
			else {
				char x;
				scanf("%c",&x);
				b[i]=x;
			}
		}
		for(int i=0;i<n;i++) {
			printf("%c",b[i]);
		}
		printf("\n");
	}
}
int main() {
	b11();
	b12();
	return 0;
}