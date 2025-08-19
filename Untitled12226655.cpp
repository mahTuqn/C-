#include<stdio.h>
int min(int a,int b) {
	if(a<b) {
		return a;
	}
	return b;
}

int main() {
	int n,m; 
	scanf("%d%d",&n,&m);
	for(int i=n;i>=1;i--) {
		int init=min(i,m);
		for(int j=1;j<=m;j++) {
			if(j<=m-i) {
				printf("%d",init++) ;
			}
			else {
				printf("%d",init);
			}
		}
		printf("\n");
	}
}