#include<stdio.h>
#include<string.h>
int main() {
	char c[1000];
	gets(c);
	int cnt=0;
	for(int i=0;i<strlen(c);i++) {
		if(c[i]==' ') {
			cnt++;
		}
	}
	printf("%d",cnt);
	return 0;
}