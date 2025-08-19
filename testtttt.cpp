#include<stdio.h>
int main() {
	int n;
	printf("nhap vao so luong phan tu n=");
	scanf("%d",&n);
	int a[n];
	printf("\nnhap vao cac phan tu mang\n");
	for(int i=0;i<n;i++) {
		printf("n[%d]=",i);
		scanf("%d",&a[i]);
		printf("\n");
	}
	int x;
	printf("nhap x=");
	scanf("%d",&x);
	int cnt1=0,cnt2=0,cnt3=0;
	for(int i=0;i<n;i++) {
		if(a[i]>x) {
			cnt1++;
		}
		else if(a[i]<x) {
			cnt2++;
		}
		else {
			cnt3++;
		}
	}
	printf("\nso luong lon hon %d:%d",x,cnt1);
	printf("\nso luong nho hon %d:%d",x,cnt2);
	printf("\nso luong bang %d:%d",x,cnt3);
	return 0;
}