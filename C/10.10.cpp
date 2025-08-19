#include<stdio.h>
int main() {
	int a[5][3];
	for(int i=0;i<5;i++) {
		for(int j=0;j<3;j++) {
			a[i][j]=0;
		}
	}
	while(1) {
		printf("nhap 1 de bat tat den theo hang\n nhap 2 de bat tat den theo cot\n nhap 3 de bat tat den theo vi tri\n nhap 4 de xem con suat tieu thu\n");
		int x;scanf("%d",&x);
		if(x==1) {
			int k;scanf("%d",&k);
			int ok;scanf("%d",&ok);
			for(int i=0;i<3;i++) {
				a[k][i]=ok;
			}
		}
		else if(x==2) {
			int k;scanf("%d",&k);
			int ok;scanf("%d",&ok);
			for(int i=0;i<5;i++) {
				a[i][k]=ok;
			}
		}
		else if(x==3) {
			int x1,y1;scanf("%d%d",&x1,&y1);
			int ok;scanf("%d",&ok);
			a[x1][y1]=ok;
		}
		else if(x==4) {
			int sum=0;
			for(int i=0;i<5;i++) {
				for(int j=0;j<3;j++) {
					if(i%2==1 && j%2==1) {
						sum+=10*a[i][j];
					}
					else if(i%2==0 && j%2==0) {
						sum+=20*a[i][j];
					}
					else {
						sum+=15*a[i][j];
					}
				}
			}
			printf("%d\n",sum);
		}
	}
}