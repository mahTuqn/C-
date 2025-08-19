#include<stdio.h>
#include<stdlib.h>
int main()
{
	float ngay, tt, tpt;
	printf("Nhap so ngay: \n");
	scanf("%f", &ngay);
	printf("nhap tien thuoc: \n");
	scanf("%f", &tt);
	printf("Nhap tien phau thuat: \n");
	scanf("%f", &tpt);
	float sum=ngay*150000+tt+tpt;
	getchar();
	char h;
	printf("Nhap vao loai bao hiem:\n");
	scanf("%c",&h);
	if(h=='G') {
		printf("tong so tien %f\n", sum*0.3);
	}
	else if(h=='S') {
		printf("tong so tien %f\n", sum*0.5);
	}
	else if(h=='C') {
		printf("tong so tien %f\n", sum*0.7);
	}
	else
	printf("tong so tien %f\n", sum);
	return 0;
	
}