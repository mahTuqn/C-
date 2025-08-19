#include<string.h>
#include<stdio.h>
int main() {
	char c[1000];
	char d[100][100];
	int n=0;
	gets(c);
	char*token=strtok(c," ");
	while(token!=NULL) {
		strcpy(d[n],token);
		n++;
		token=strtok(NULL," ");
	}
	printf("%s",d[n-1]);
}