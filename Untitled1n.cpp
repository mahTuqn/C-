#include<stdio.h>
int main() {
	int max;
	int max2;
	int n;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&arr[i]);
		if(max<arr[i]) {
			max=arr[i];
		}
	}
	for(int i=0;i<n;i++) {
		if(max!=arr[i] && arr[i]>max2) {
			max2=arr[i];
		}
	}
	printf("%d",max2);
	return 0;
}