#include<stdio.h>
#include<math.h>
int nt(int n) {
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(n%i==0) {
			cnt++;
		}
	}
	if(cnt==3) {
		return 1;
	}
	return 0;
}
int main() {
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++) {
		if(nt(i)) {
			printf("%d",i);
		}
	}
	return 0;
}