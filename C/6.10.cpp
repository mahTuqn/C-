#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main() {
	printf("nhap ten phim :");
	char c[1000];
	fgets(c, sizeof(c), stdin);
	printf("nhap so luong ve :");
	int sl;
	scanf("%d\n",&sl);
	int a[sl],b[sl];
	for(int i=0;i<sl;i++) {
		printf("Loai ve (Nhap 1- Tre em, khac-Nguoi lon):");
		scanf("%d\n",&a[i]);
		printf("Ngay xem (Nhap 1- Chu nhat, khac- Ngay thuong):");
		scanf("%d\n",&b[i]);
	}
	float sum=0;
	for(int i=0;i<sl;i++) {
		if(a[i]==1 && b[i]==1) {
			sum+=5;
		}
		else if(a[i]==1 && b[i]!=1) {
			sum+=3.5;
		}
		else if(a[i]!=1 && b[i]==1) {
			sum+=10;
		}
		else if(a[i]!=1 && b[i]!=1) {
			sum+=7;
		}
	}
	printf("thong tin ve\n");
	printf("- ten phim %s\n",c);
	for(int i=0;i<sl;i++) {
		if(b[i]==1) {
			printf("ngay xem :chu nhat\n");
		}
		else {
			printf("ngay xem: ngay thuong\n");
		}
	}
	printf("so luong ve %d\n",sl);
	printf("so tien thanh toan %f\n",sum);
}