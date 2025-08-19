#include<stdio.h>
#include<string.h>
#include<ctype.h>
int cnt[1001]={0};
int main() {
	char c[188];
	gets(c);
	char d[1002];
	gets(d);
	for(int i=0;i<strlen(c);i++) {
		cnt[c[i]-'a']=1;
	}
	for(int i=0;i<strlen(d);i++) {
		if(cnt[d[i]-'a']) {
			cnt[d[i]-'a']=0;
		}
	}
	for(int i=0;i<256;i++) {
		if(cnt[i]!=0) {
			printf("%c",i+'a');
		}
	}
	return 0;
}