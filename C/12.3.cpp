#include<stdio.h>
void reversearray1(int *a, int size){
	int i, j, tmp;
	i=0; j= size -1;
	while(i<j){
		tmp=*(a+i);
		*(a+i)=*(a+j);
		*(a+j)= tmp;
		i++; j--;
	}
}
void reversearray2(int a[], int size){
	int i, j, tmp;
	i=0; j= size -1;
	while(i<j){
		tmp=a[i];
		a[i]=a[j];
		a[j]= tmp;
		i++; j--;
	}
}
int main() {
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	reversearray1(a,n);
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}
	printf("\n");
	reversearray2(a,n);
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}
}