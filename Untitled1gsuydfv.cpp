#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#include<math.h>
struct thongtin{
	char sp[11];
	int sl;
	char size[3];
	int gia;
};
typedef struct thongtin tt;
void in(tt a) {
	printf("|%-14s|%-10d|%-5s|%-24d|\n",a.sp,a.sl,a.size,a.gia);
}
int cmp(const void*a,const void*b) {
	tt*x=(tt*)a;
	tt*y=(tt*)b;
	if(x->sl != y->sl) {
		if(x->sl - y->sl > 0) {
			return -1;
		}
		else {
			return 1;
		}
	}
	return 0;
}
int main() {
	int n;
	scanf("%d",&n);
	int sum=0;
	tt a[n];
	for(int i=0;i<n;i++) {
		getchar();
		gets(a[i].sp);
		gets(a[i].size);
		scanf("%d%d",&a[i].sl,&a[i].gia);
		sum+=a[i].sl*a[i].gia;
	}
	printf("+-----+--------------+----------+------+------------------------+\n");
	printf("| STT | Ten san pham | So luong | Size | Gia ban (k VND )      |\n");
	for(int i=0;i<n;i++) {
		printf("|  %3d",i+1);
		in(a[i]);
	}
	printf("+-----+--------------+----------+------+------------------------+\n");
	printf("tong so tien la %d",sum);
	qsort(a,n,sizeof(tt),cmp);
	printf("+-----+--------------+----------+------+------------------------+\n");
	printf("| STT | Ten san pham | So luong | Size | Gia ban (k VND )      |\n");
	for(int i=0;i<n;i++) {
		printf("|  %3d",i+1);
		in(a[i]);
	}
	printf("+-----+--------------+----------+------+------------------------+\n");
	int x,g1,g2;
	printf("nhap 1:s | nhap 2:l | nhap 3: xl | nhap 4:m|\n");
	scanf("%d",&x);
	printf("chon muc gia\n");
	scanf("%d%d",&g1,&g2);
	int ok=0;
	char k[4];
	switch(x) {
		case 1:
			strcpy(k,"s");
			break;
		case 2:
			strcpy(k,"l");
			break;
		case 3:
			strcpy(k,"xl");
			break;
		case 4:
			strcpy(k,"m");
			break;
		default :
			printf("khong thoa man\n");
	}
	for(int i=0;i<n;i++) {
		if(a[i].gia>g1&&a[i].gia<g2&&strcmp(a[i].size,k)==0) {
			ok=1;
		}
	}
	if(ok==1) {
		int total=0;
		printf("+-----+--------------+----------+------+------------------------+\n");
	printf("| STT | Ten san pham | So luong | Size | Gia ban (k VND )      |\n");
	for(int i=0;i<n;i++) {
		if(a[i].gia>g1&&a[i].gia<g2&&strcmp(a[i].size,k)==0) {
			total+=a[i].sl*a[i].gia;
		printf("|  %3d",i+1);
		in(a[i]);
	}
	}
	printf("+-----+--------------+----------+------+------------------------+\n");
	printf("tong la %d",total);
	}
	else {
		printf("khong thoa man");
	}
	return 0;
}