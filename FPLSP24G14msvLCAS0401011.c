// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 10:Xây dựng hàm tính tổng của bình phương các phần tử của mảng
#include<stdio.h>
#include<math.h>
long long tong(int a[],int n) {
	long long sum=0;
	for(int i=0;i<n;i++) {
		sum+=pow(a[i],2);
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
		printf("%lld\n",tong(a,n));
	}
}