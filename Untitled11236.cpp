#include<stdio.h>
int min(int a,int b) {
	if(a>b) {
		return a;
	}
	return b;
}
int main() {
	int n;
	int m;
	scanf("%d",&n);
	scanf("%d",&m);
	for(int i=n;1<=i;i--) {
		int cnt=min(i,m);
		for(int j=1;j<=m;j++) {
			if(j<=m-i) {
				printf("%d",cnt);
				cnt++;
			}
			else {
				printf("%d",cnt);
			}
		}
		printf("\n");
	}
}