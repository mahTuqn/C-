#include<string.h>
#include<stdio.h>
#include<stdlib.h>
struct thongtin{
	char ten[30];
	int ns;
	double cannang,chieucao,bmi;
};
typedef struct thongtin tt;
void in(tt a) {
	printf("%s %d %.2lf\n",a.ten,a.ns,a.bmi);
}
void dem(tt a[],int n) {
	int cnt1=0,cnt2=0,cnt3=0,cnt4=0;
	for(int i=0;i<n;i++) {
		if(11<=2024-a[i].ns && 2024-a[i].ns<=16) {
			cnt1++;
		}
		else if(17<=2024-a[i].ns && 2024-a[i].ns<=40) {
			cnt2++;
		}
		else if(41<=2024-a[i].ns && 2024-a[i].ns<=60) {
			cnt3++;
		}
		else {
			cnt4++;
		}
	}
	printf("%d %d %d %d",cnt1,cnt2,cnt3,cnt4);
}
int cmp(const void*a,const void*b) {
	tt*x=(tt*)a;
	tt*y=(tt*)b;
	if(x->bmi-y->bmi > 0) {
		return -1;
	}
	else {
		return 1;
	}
}
int main() {
	int n;
	scanf("%d",&n);
	tt a[n];
		for(int i=0;i<n;i++) {
			getchar();
			gets(a[i].ten);
			scanf("%d%lf%lf",&a[i].ns,&a[i].cannang,&a[i].chieucao);
			a[i].bmi=a[i].cannang/(a[i].chieucao*a[i].chieucao);
		}
			dem(a,n);
			printf("\n");
			qsort(a,n,sizeof(tt),cmp);
			for(int i=0;i<n;i++) {
				printf("%d ",i+1);
				in(a[i]);
				printf("\n");
			}
}