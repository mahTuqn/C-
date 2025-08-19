#include<stdio.h>
int check(int a[],int n) {
	int cnt=0,res=0;
	for(int i=0;i<n;i++) {
		if(a[i]<n) {
			cnt++;
		}
		else {
			res++;
		}
	}
	printf("%d %d",cnt,res);
}
int main() {
	int n;
	scanf("%d",&n);
	int t;
	scanf("%d",&t);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	check(a,t);
}