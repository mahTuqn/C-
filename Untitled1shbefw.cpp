#include<stdio.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>
int check(char c[],char d[]) {
	if(strlen(c)!=strlen(d)) {
		return 0;
	}
	for(int i=0;i<strlen(c);i++) {
		if(tolower(c[i])!=tolower(d[i])) {
			return 0;
		}
	}
	return 1;
}
int main() {
	int t;
	scanf("%d",&t);
	getchar();
	for(int i=1;i<=t;i++) {
		char c[1000];
		gets(c);
		char d[100];
		gets(d);
		char a[100][100];
		int n=0;
		char*token=strtok(c," ");
		while(token!=NULL) {
			if(check(token,d)==0) {
				strcpy(a[n],token);
				n++;
			}
			token=strtok(NULL," ");
		}
		printf("Test %d:",i);
		for(int i=0;i<n;i++) {
			printf("%s ",a[i]);
		}
		printf("\n");
	}
	return 0;
}
