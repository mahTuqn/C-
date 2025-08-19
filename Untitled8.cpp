#include<stdio.h>
int main() {
	int n;scanf("%d",&n);
	int a[n];
	//a[n]
	// 1000 la so ptu cua mang
	//int la kieu du lieu cua 1000 ptu
	//cac chi so cua mang bat dau tu 0 den 1000-1->n-1
	// cu the la i
	for(int i=0;i<n;i++)//<=n-1
	{
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++) {
		printf("%d\n",a[i]);
	}
	int k;scanf("%d",&k);
	for(int i=0;i<n;i++) {
		if(k==a[i]) {
			printf("YES\n");
			return 0;
		}
	}
	printf("NO");
	return 0;
}