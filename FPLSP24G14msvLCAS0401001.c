// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
// Bài 1: Xây dựng hàm tìm giá trị lớn nhất của một mảng và trả về giá trị lớn nhất
#include<stdio.h>
#include<math.h>
int check(int a[],int n) {
	int res=-1e9;
	for(int i=0;i<n;i++) {
		res=fmax(res,a[i]);
	}
	return res;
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