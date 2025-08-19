#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>
struct thongtin{
	char hang[11];
	char ma[21];
	char chip[2];
	int ram;
	int gia;
};
typedef struct thongtin tt;
void in(tt a) {
	printf("-%s-%s-%d-%d",a.ma,a.chip,a.ram,a.gia);
}
int check(tt a) {
	if(strlen(a.hang)>10 || strlen(a.ma)>20 || a.ram%4!=0||a.gia<0) {
		return 0;
	}
	return 1;
}
int cmp(const void*a,const void*b) {
	tt*x=(tt*)a;
	tt*y=(tt*)b;
	if(x->gia != y->gia) {
		if(x->gia-y->gia >0) {
			return -1;
		}
		else {
			return 1;
		}
	}
	else {
		return 0;
	}
}
int main() {
	int n=0;
	tt a[1000];
	while(1) {
		gets(a[n].hang);
		gets(a[n].ma);
		gets(a[n].chip);
		scanf("%d %d",&a[n].ram,&a[n].gia);
		getchar();
		while(!check(a[n])) {
			getchar();
			gets(a[n].hang);
		gets(a[n].ma);
		gets(a[n].chip);
		scanf("%d %d",&a[n].ram,&a[n].gia);
		getchar();
		}
		n++;
		char x;
		printf("nhap y de tiep tuc / x de thoat ");
		scanf("%c",&x);
		getchar();
		if(x!='y') {
			break;
		}
	}
	qsort(a,n,sizeof(tt),cmp);
	printf("Stt – Ma – Chip – RAM - Gia");
	for(int i=0;i<n;i++) {
		printf("%d-",i+1);
		in(a[i]);
	}
}
