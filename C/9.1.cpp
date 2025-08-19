#include<stdio.h>
long long f[20]={0};
void solve() {
	f[0]=1;
	for(int i=1;i<=20;i++) {
		f[i]=f[i-1]*i;
	}
}
int main() {
	int n;scanf("%d",&n);
	solve();
	printf("%lld",f[n]);
}