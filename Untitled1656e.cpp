#include<stdio.h>
void sx(int a[],int n) {
	for(int i=0;i<n;i++) {
		for(int j=i+1;j<n;j++) {
			if(a[i]>a[j]) {
				int tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
}
int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	int a[n][m];
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			sx(a[j],n);
		}
	}
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			printf("%d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}