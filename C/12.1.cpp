#include<stdio.h>
int countEven(int*a,int n) {
	int cnt=0;
	for(int i=0;i<n;i++) {
		if(a[i]%2==0) {
			cnt++;
		}
	}
	return cnt;
}
int main() {
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	printf("so luong so chan trong mang la: %d",countEven(a,n));
	return 0;
}