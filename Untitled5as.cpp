#include<stdio.h>
#include<math.h>
int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=n;i>0;i--) {
		int cnt=fmin(i,m);
		for(int j=1;j<=m;j++) {
			if(j<=m-i) {
				printf("%c",cnt+64);
				cnt++;
			}
			else {
				printf("%c",cnt+64);
			}
		}
		printf("\n");
	}
	return 0;
}