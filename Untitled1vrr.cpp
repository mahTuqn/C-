#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main() {
	char c[1000];
	gets(c);
	for(int i=0;i<strlen(c);i++) {
		int cnt=0,ok=0;
		for(int j=0;j<strlen(c);j++) {
			if(c[i]==c[j]) {
				cnt++;
				ok=1;
				break;
			}
		}
		if(ok!=0) {
			printf("%d",cnt);
		}
		
	}
}