#include<stdio.h>
int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	int b[n+1],c[m+1];
	for(int i=1;i<=n;i++) {
		scanf("%d",&b[i]);
	}
	for(int i=1;i<=m;i++) {
		scanf("%d",&c[i]);
	}
	int i=1,j=1;
	while(i<=n && j<=m) {
		if(b[i]<c[j]) {
			printf("b%d",i);
			i++;
		}
		else {
			printf("c%d",j);
			j++;
		}
	}
	while(i<=n) {
		printf("b%d",i);
		i++;
	}
	while(j<=m) {
		printf("c%d",i);
		j++;
	}
}