#include<stdio.h>
int main() {
	printf("nhap vao diem cua sinh vien : ");
	float n;scanf("%f",&n);
	if(0<=n && n<5) {
		printf("hoc luc kem");
	}
	else if(5<=n && n<7) {
		printf("hoc luc trung binh");
	}
	else if(7<=n && n<8) {
		printf("hoc luc kha");
	}
	else if(8<=n && n<9) {
		printf("hoc luc gioi");
	}
	else if(9<=n && n<=10) {
		printf("hoc luc gioi");
	}
	else {
		printf("khong hop le");
	}
	return 0;
}