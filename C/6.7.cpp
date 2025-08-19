#include<stdio.h>
int main() {
	int n;scanf("%d",&n);
	if(n==4 ||n==6 || n==9 ||n==11) {
		printf("co 30 ngay");
	}
	else if(n==1 || n==3 ||n==5 ||n==7||n==8 ||n==10|| n==12) {
		printf("co 31 ngay");
	}
	else {
		int nam;
		printf("nhap vao nam ");
		scanf("%d",&nam);
		if(nam%1000==0 || nam %400==0 || nam%4==0) {
			printf("co 29 ngay");
		}
		else {
			printf("co 28 ngay");
		}
	}
	return 0;
}