#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct quanly{
	char hangsx[30];
	char loaixe[100];
	double dungtich,giaban;
	int nam;	
};
typedef struct quanly ql;
void in(ql a) {
	printf("%s.%s.%.2lf-%d-%.2lf\n",a.hangsx,a.loaixe,a.dungtich,a.nam,a.giaban);
}
int cmp(const void*a,const void*b) {
	ql*x=(ql*)a;
	ql*y=(ql*)b;
	if(x->giaban-y->giaban > 0) {
		return -1;
	}
	else {
		return 1;
	}
}
int main() {
	int n;
	scanf("%d",&n);
	ql a[n];
	for(int i=0;i<n;i++) {
		getchar();
		printf("nhap hang xe\n");
		gets(a[i].hangsx);
		printf("nhap loai xe\n");
		gets(a[i].loaixe);
		printf("nhap nam san xuat ,dung tich,gia ban\n");
		scanf("%lf%lf%d",&a[i].dungtich,&a[i].giaban,&a[i].nam);
	}
	qsort(a,n,sizeof(ql),cmp);
	for(int i=0;i<n;i++) {
		printf("%d-",i+1);
		in(a[i]);
	}
	return 0;
}