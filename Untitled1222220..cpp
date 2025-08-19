#include<stdio.h>
#include<math.h>
int nt(int n){
	for(int i=2;i<=sqrt(n);i++) {
		if(n%i==0) {
			return 0;
		}
	}
	return n>1;
}
int main() {
	int n;
	scanf("%d",&n);
	int a[n][n];
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			scanf("%d",&a[i][j]);
		}
	}
	int res=0;
	int hang;
	for(int i=0;i<n;i++) {
		int cnt=0;
		for(int j=0;j<n;j++) {
			if(nt(a[i][j])) {
				cnt++;
			}
			if(cnt>res) {
				res=cnt;
				hang=i;
			}
		}
	}
	for(int i=0;i<n;i++) {
		printf("%d",a[hang][i]);
	}
}