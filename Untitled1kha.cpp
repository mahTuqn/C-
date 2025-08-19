#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
struct thongtin{
	char hang[31];
	char ma[16];
	char loaixe[100];
	int dungtich;
	int nam;
	float gia;
};
typedef struct thongtin tt;
void in(tt a) {
	printf("%s.%s.%s-%d-%d-%.2lf",a.hang,a.loaixe,a.ma,a.dungtich,a.nam,a.gia);
}
int cmp(const void*a,const void*b) {
	tt*x=(tt*)a;
	tt*y=(tt*)b;
	if(x->gia!=y->gia) {
		if(x->gia - y->gia >0) {
			return -1;
		}
		else return 1;
	}
	else {
		return 0;
	}
}
int main() {
	int n=0;
	tt a[100];
	while(1) {
		getchar();
		gets(a[n].hang);
		gets(a[n].ma);
		scanf("%d %d %f",&a[n].nam,&a[n].dungtich,&a[n].gia);
		n++;
		char x;
		getchar();
		printf("nhap y de tiep tuc / n de thoat");
		scanf("%c",&x);
		if(x!='y') {
			break;
		}
	}
	qsort(a,n,sizeof(tt),cmp);
	for(int i=0;i<n;i++) {
		printf("%d",i+1);
		in(a[i]);
		printf("\n");
	}
}