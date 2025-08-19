#include<stdio.h>
#include<string.h>
#include<stdlib.h>
char s[100][100];
void ktao() {
    strcpy(s[0], "khong");
    strcpy(s[1], "mot");
    strcpy(s[2], "hai");
    strcpy(s[3], "ba");
    strcpy(s[4], "bon");
    strcpy(s[5], "nam");
    strcpy(s[6], "sau");
    strcpy(s[7], "bay");
    strcpy(s[8], "tam");
    strcpy(s[9], "chin");
}
int main() {
	ktao();
	int n;scanf("%d",&n);
	int a[3];
	int cnt=0;
	while(n) {
		a[cnt]=n%10;
		cnt++;
		n/=10;	
	}
	printf("%s tram ",s[a[2]]);
	if(a[1]==1) {
		printf("muoi ");
	}
	else if(a[1]==0) {
		printf("le ");
	}
	else {
		printf("%s ",s[a[1]]);
	}
	printf("%s",s[a[0]]);
}