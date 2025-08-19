#include<stdio.h>
int min(int a,int b) {
	if(a>b) {
		return b;
	}
	return a;
}
int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=n;1<=i;i--) {
		int cnt=min(i,m) ;
		for(int j=1;j<=m;j++) {
			if(j<=i) {
				printf("%d",cnt);
				cnt++;
			}
			else {
				printf("%d",cnt);
			}
		}
		printf("\n");
	}
	return 0;
}