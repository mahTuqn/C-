// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
//  Bài 3:Xây dựng hàm tìm xem một giá trị k có thuộc một mảng hay không, trả về 0 nếu không có, 1 nếu có
#include<stdio.h>
int check(int a[],int n,int k) {
	for(int i=0;i<n;i++) {
		if(k==a[i]) {
			return 1;
		}
	}
	return 0;
}
int main() {
	int t;
	scanf("%d",&t);
	while(t--) {
		int n,k;
		scanf("%d%d",&n,&k);
		int a[n];
		for(int i=0;i<n;i++) {
			scanf("%d",&a[i]);
		}
		printf("%d\n",check(a,n,k));
	}
	return 0;
}