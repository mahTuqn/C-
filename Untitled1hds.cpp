#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct sinhvien{
	char ten[100];
	char lop[100];
	double gpa;
};
typedef struct sinhvien sv;
void in(sv x) {
	printf("%s %s %.2lf",x.ten,x.lop,x.gpa );
}
int cmp(const void*a,const void*b) {
	sv*x=(sv*)a;
	sv*y=(sv*)b;
	return y->ten-x->ten;
}
void timkiem(sv a[],int n,char name[]) {
	int ok=0;
	for(int i=0;i<n;i++) {
		if(strcmp(name,a[i].ten)==0) {
			in(a[i]);
			ok=1;
		}
	}
	if(ok==0) {
		printf("khong tim thay");
	}
}
void maxgpa(sv a[],int n) {
	double max_gpa=0;
	for(int i=0;i<n;i++) {
		if(max_gpa<a[i].gpa) {
			max_gpa=a[i].gpa;
		}
	}
	for(int i=0;i<n;i++) {
		if(a[i].gpa==max_gpa) {
			in(a[i]);
		}
	}
}
int main() {
	int n;
	scanf("%d",&n);
	sv a[n];
	for(int i=0;i<n;i++) {
		getchar();
		fgets(a[i].ten,100,stdin);a[i].ten[strlen(a[i].ten)-1]='0';
		fgets(a[i].lop,100,stdin);a[i].lop[strlen(a[i].lop)-1]='0';
		scanf("%lf",&a[i].gpa);
	}
	qsort(a,n,sizeof(sv),cmp);
	for(int i=0;i<n;i++) {
		in(a[i]);
		printf("\n");
	}
}

