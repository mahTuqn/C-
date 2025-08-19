#include<stdio.h>
#include<string.h>
int main() {
	int t;
	scanf("%d",&t);
	getchar();
	while(t--) {
		char c[1001];
		gets(c);
		int ok=1;
		int cnt[10]={0};
		for(int i=0;i<strlen(c);i++) {
			if(c[0]=='0'||c[i]<'0'||c[i]>'9') {
				ok=0;
				break;
			}
			cnt[c[i]-'0']++;
		}
		int check=1;
		for(int i=0;i<9;i++) {
			if(cnt[i]==0) {
				check=0;
			}
		}
		if(ok==0) {
			printf("INVALID\n");
		}
		else {
			if(check==1) {
				printf("YES\n");
			}
			else {
				printf("NO\n");
			}
		}
	}
	return 0;
}