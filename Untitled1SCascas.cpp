#include<stdio.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>
int cmp(char c[]) {
	for(int i=0;i<strlen(c);i++) {
		if(!isupper(c[i])) {
			return 0;
		}
	}
	return 1;
}
int main() {
	char c[1000];
	gets(c);
	char *token=strtok(c," ");
	while(token!=NULL) {
		if(cmp(token)) {
			printf("%s",token);
		}
		token=strtok(NULL," ");
	}
	return 0;
}