// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
//  Bài 5:Xây dựng hàm đếm xem số phần tử nguyên tố của một mảng và trả về số phần tử nguyên tố, nếu không có trả về 0
#include<stdio.h>
#include<math.h>
int nt(int n) {
	for(int i=2;i<=sqrt(n);i++) {
		if(n%i==0) {
			return 0;
		}
	}
	return n>1;
}
int check(int a[],int n) {
	int cnt=0;
	for(int i=0;i<n;i++) {
		if(nt(a[i])) {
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