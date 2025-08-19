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
int main() {
	int n;
	scanf("%d",&n);
	for(int i=1;i<n;i++) {
			for(int j=i+1;j<n;j++) {
				if(i+j==n&&nt(i)&&nt(j)) {
					printf("%d %d",i,j);
				}
		}
	}
}