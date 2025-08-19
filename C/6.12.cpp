#include<stdio.h>
int main() {
	printf("nhap vao 2 so a va b :");
	float a,b;scanf("%f%f",&a,&b);
	while(1) {
		printf("CHUONG TRINH MAY TINH DIEN TU\nAn phim 1- Phep cong\nAn phim 2- Phep tru\nAn phim 3- Phep nhan\nAn phim 4- Phep chia\nThoat: an phim khac\nMoi ban chon phep tinh:");
		int n;scanf("%d",&n);
		if(n==1) {
			printf("%f",(a+b));
		}
		else if(n==2) {
			printf("%f",(a-b));
		}
		else if(n==3) {
			printf("%f",a*b);
		}
		else if(n==4) {
			if(b==0) {
				printf("khong hop le \nmoi nhap lai so b");
				float k;scanf("%f",&k);
				printf("%f",a/k);
			}
			else {
				printf("%f",a/b);
			}
		}
		else {
			break;
		}
		printf("\n");
	}
}