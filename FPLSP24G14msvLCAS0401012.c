// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 11:Xây dựng hàm đếm số lần đổi dấu của các phần tử của mảng
#include<stdio.h>
int check(int a[],int n) {
	int cnt=0;
	for(int i=0;i<n-1;i++) {
		if(a[i]*a[i+1]<0) {
			cnt++;
		}
	}
	return cnt;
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
		printf("%d\n",check(a,n));
	}
}