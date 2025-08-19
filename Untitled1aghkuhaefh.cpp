#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>
struct Thongtin{
	char ten[31];
	int nam_sinh,stt;
	float cannang;
	float chieucao;
	float BMI;
};
typedef struct Thongtin Thongtin;
void in(Thongtin a) {
	printf("%d %s %d %f %f %f",a.stt,a.ten,a.nam_sinh,a.cannang,a.chieucao);
} 
int check(Thongtin a) {
	    if (a.nam_sinh < 0 || a.cannang < 0 || a.chieucao < 0) {
        return 0;
    }
    return 1;
} 
int cmp(const void*a,const void*b) {
	Thongtin*x=(Thongtin*)a;
	Thongtin*y=(Thongtin*)b;
	if(x->BMI != y->BMI) {
		if(x->BMI-y->BMI <0) {
			return -1;
		}
		else {
			return 1;
		}
	}
	else {
		return x->stt-y->stt;
	}
}
int main() {
	int n;
	scanf("%d",&n);
	Thongtin a[n];
	for(int i=0;i<n;i++) {
		getchar();
		gets(a[i].ten);
		scanf("%d %f %f",&a[i].nam_sinh,&a[i].cannang,&a[i].chieucao);
		a[i].stt=i+1;
		a[i].BMI=a[i].cannang/pow(a[i].chieucao,2);
		while(!check(a[i])) {
				getchar();
		gets(a[i].ten);
		scanf("%d %f %f",&a[i].nam_sinh,&a[i].cannang,&a[i].chieucao);
		a[i].stt=i+1;
		a[i].BMI=a[i].cannang/pow(a[i].chieucao,2);
		}
	}
	qsort(a,n,sizeof(Thongtin),cmp);
	for(int i=0;i<n;i++) {
		in(a[i]);
	}
}
