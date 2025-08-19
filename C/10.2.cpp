#include<stdio.h>
int main() {
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}
	printf("\n");
	int k;scanf("%d",&k);
	int sum1=0,sum2=0,cnt=0,res;
	for(int i=0;i<n;i++) {
		if(a[i]<0) {
			sum1+=a[i];
		}
		else if(a[i]>0) {
			sum2+=a[i];
		}
		else {
			cnt++;
		}
		if(a[i]==k) {
			res=i;
		}
	}
	printf("%d %d %d %d",sum1,sum2,cnt,res);
}