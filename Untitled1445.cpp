#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main() {
	int t;
	scanf("%d",&t);
	while(t--) {
		char c[10000];
		scanf("%s",c);
		int sum=0;
		for(int i=0;i<strlen(c) ;i++) {
			if(isdigit(c[i])) {
				sum+=c[i] -'0';
			}
		}
		printf("%d",sum);
	}
}