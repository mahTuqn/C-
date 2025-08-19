#include<stdio.h>
int main() {
	printf("nhap vao nam sinh : ");
	int nam;scanf("%d",&nam);
	int x=2024-nam;
	if(0<=x && x<6) {
		printf(" la tre em");
	}
	else if(6<=x && x<11) {
		printf("la hoc sinh cap 1");
	}
	else if(11<=x && x<15) {
		printf("la hoc sinh cap 2");
	}
	else if(15<=x && x<18) {
		printf("la hoc sinh cap 3");
	}
	else if(18<=x && x<40) {
		printf("la thanh nien");
	}
	else if(40<=x && x<60) {
		printf("la trung nien");
	}
	else if(60<=x) {
		printf("la nguoi gia");
	}
	else {
		printf("khong hop le");
	}
	return 0;
}