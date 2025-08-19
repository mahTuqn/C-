#include<stdio.h>
#include<math.h>
int cnt[1000]={0};
int nt(int n) {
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
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			if(nt(a[i][j])) {
				cnt[a[i][j]]++;
			}
		}
	}
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			if(nt(a[i][j])&&cnt[a[i][j]]!=0) {
				printf("%d ",a[i][j]);
				cnt[a[i][j]]=0;
			}
		}
	}
}