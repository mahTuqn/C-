// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 10: Xây dựng hàm tính tổng của một mảng
#include<stdio.h>
int tong(int a[],int n) {
	int sum=0;
	for(int i=0;i<n;i++) {
		sum+=a[i];
	}
	return sum;
}
int main() {
	int t;
	scanf("%d",&t);
	while(t--) {
		int n;
		scanf("%d",&n);
		int a[n];
		for(int i=0;i<n;i++) {
			scanf("%d",&a[i]);
		}
		printf("%d\n",tong(a,n));
	}
}