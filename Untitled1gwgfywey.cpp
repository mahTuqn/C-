#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#include<math.h>
struct thongtin{
	char sp[11];
	int sl;
	char size[4];
	int gia,tong;
};
typedef struct thongtin tt;
void in(tt a) {
	printf("|%-15s|%-11d|%-6s|%-24d|\n",a.sp,a.sl,a.size,a.gia);
}
int cmp(const void*a,const void*b) {
	tt*x=(tt*)a;
	tt*y=(tt*)b;
	if(x->sl != y->sl) {
		if(x->sl - y->sl >0) {
			return 1;
		}
		else {
			return -1;
		}
	}
}
int main() {
	int n;
	scanf("%d",&n);
	tt a[n];
	for(int i=0;i<n;i++) {
		getchar();
		gets(a[i].sp);
		gets(a[i].size);
		scanf("%d%d",&a[i].sl,&a[i].gia);
		getchar();
		a[i].tong=a[i].sl*a[i].gia;
	}
	printf("+-----+--------------+-----------+------+------------------------+\n");
    printf("| STT | Ten san pham | So luong  | Size |   Gia ban   (k VND)    |\n");
    printf("+-----+--------------+-----------+------+------------------------+\n");
    for(int i=0;i<n;i++) {
    	printf("|  %3d",i+1);
    	in(a[i]);
	}
	printf("+-----+--------------+-----------+------+------------------------+\n");
	qsort(a,n,sizeof(tt),cmp);
	printf("+-----+--------------+-----------+------+------------------------+\n");
    printf("| STT | Ten san pham | So luong  | Size |   Gia ban   (k VND)    |\n");
    printf("+-----+--------------+-----------+------+------------------------+\n");
	for(int i=0;i<n;i++) {
		printf("|  %3d",i+1);
		in(a[i]);
	}
	printf("+-----+--------------+-----------+------+------------------------+\n");
	printf("chon 1:s chon 2:m chon 3:l chon 4:xl chon 5:2xl\n");
	char k[4];
	int x,g1,g2;
	scanf("%d",&x);
	printf("chon muc gia phu hop\n");
	scanf("%d%d",&g1,&g2);
    switch(x) {
    	case 1:
    		strcpy(k,"s");
    		break;
    	case 2 :
    		strcpy(k,"m");
    		break;
    	case 3:
    		strcpy(k,"l");
    		break;
    	case 4:
    		strcpy(k,"xl");
    		break;
    	case 5:
    		strcpy(k,"2xl");
    		break;
    	default :
    		printf("khong thoa man");
	}
	int ok=0;
	for(int i=0;i<n;i++) {
		if(a[i].gia>g1&&a[i].gia<g2&&strcmp(a[i].size,k)==0) {
			ok=1;
		}
	}
	if(ok==1) {
		printf("+-----+--------------+-----------+------+------------------------+\n");
    printf("| STT | Ten san pham | So luong  | Size |   Gia ban   (k VND)    |\n");
    printf("+-----+--------------+-----------+------+------------------------+\n");
	for(int i=0;i<n;i++) {
		if(a[i].gia>g1&&a[i].gia<g2&&strcmp(a[i].size,k)==0) {
			printf("|  %3d",i+1);
			in(a[i]);
		}
	}
	printf("+-----+--------------+-----------+------+------------------------+\n");
	}
	else {
		printf("khong thoa man");
	}
	
}