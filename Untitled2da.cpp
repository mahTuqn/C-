#include<stdio.h>
#include<math.h>
int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) {
		int cnt=fmax(n,m);
		for(int j=1;j<=m;j++) {
			if(j<i) {
				printf("%c",cnt+96);
				cnt--;
			}
			else {
				printf("%c",cnt+96);
			}
		}
		printf("\n");
	}
	return 0;
}