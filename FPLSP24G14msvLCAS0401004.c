// Họ và tên: Bùi Duy Tùng 
// Mã sinh viên:
//  Bài 4:Xây dựng hàm đếm xem số phần tử chẵn của một mảng và trả về số phần tử chẵn, nếu không có trả về 0
#include<stdio.h>
int check(int a[],int n) {
	int cnt=0;
	for(int i=0;i<n;i++) {
		if(a[i]%2==0) {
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