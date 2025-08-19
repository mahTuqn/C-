#include<stdio.h>
int main() {
	int n;scanf("%d",&n);
	int a[n][n];
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			scanf("%d",&a[i][j]);
		}
	}
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	while(1) {
		printf("nhap 1 de cong 2 ma tran\n nhap 2 de tru 2 ma tran \n nhap 3 de nhan 2 ma tran \n");
		int x;scanf("%d",&x);
		if(x==1) {
			int b[n][n];
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					scanf("%d",&b[i][j]);
				}
			}
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					a[i][j]+=b[i][j];
				}
			}
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					printf("%d ",a[i][j]);
				}
				printf("\n");
			}
		}
		else if(x==2) {
			int b[n][n];
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					scanf("%d",&b[i][j]);
				}
			}
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					a[i][j]-=b[i][j];
				}
			}
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					printf("%d ",a[i][j]);
				}
				printf("\n");
			}
		}
		else if(x==3) {
			int b[n][n],c[n][n];
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					scanf("%d",&b[i][j]);
				}
			}
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					c[i][j]=0;
					for(int k=0;k<n;k++) {
						c[i][j]+=a[i][k]*b[k][j];
					}
				}
			}
			for(int i=0;i<n;i++) {
				for(int j=0;j<n;j++) {
					printf("%d ",c[i][j]);
				}
				printf("\n");
			}
		}
		else {
			break;
		}
	}
	return 0;
}