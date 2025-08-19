#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#include<math.h>
struct thongtin{
	char sp[11],size[4];
	int sl,gia;
};
typedef struct thongtin tt;
void in(tt a) {
		printf("|%-15s|%-11d|%-6s|%-24d|\n",a.sp,a.sl,a.size,a.gia);
}
int cmp(const void*a,const void*b) {
	tt*x=(tt*)a;
	tt*y=(tt*)b;
	if(x->sl != y->sl) {
		if(x->sl-y->sl < 0) {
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
	}
			qsort(a,n,sizeof(tt),cmp);

	printf("+-----+---------------+-----------+------+------------------------+\n");
	printf("| stt |  ten san pham | so luong  |size  | gia ban (k VND)        |\n");
	for(int i=0;i<n;i++) {
		printf("|  %3d",i+1);
		in(a[i]);
	}
	printf("+-----+---------------+-----------+------+------------------------+\n");

}