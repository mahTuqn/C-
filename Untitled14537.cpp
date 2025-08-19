#include<stdio.h>
int hhh(int n,int arr[]) {
	int max,min,max2;
	for(int i=0;i<n;i++) {
		scanf("%d",&arr[i]);
		if(max<arr[i]) {
			max=arr[i];
		}
	}
	for(int i=0;i<n;i++) {
		if(min>arr[i]) {
			min=arr[i];
		}
	}
	for(int i=0;i<n;i++) {
		if(min==max) {
		}
		return 0;
	}
	for(int i=0;i<n;i++) {
		if(arr[i]!=max && arr[i]>max2) {
			max2=arr[i];
		}
		return 1;
	}

}
int main() {
	int a;
	scanf("%d",&a);
	int x[a];
	for(int b=1;b<a;b++) {
		scanf("%d",&x[b]);
	}
	int kt=hhh(a,x);
	if(kt=1) {
		printf("%d",kt);
	}
	else {
		printf("NOT FOUND");
	}
	return 0;
}