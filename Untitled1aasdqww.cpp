#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int cmp(const void*a,const void*b) {
	int*x=(int*)a;
	int*y=(int*)b;
	return *x-*y;
}
int main() {
	int n,m;
	scanf("%d%d",&n,&m);
	int a[n],b[m];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	for(int i=0;i<m;i++) {
		scanf("%d",&b[i]);
	}
	int k=fmin(n,m);
	int giao[k],hieu1[n],hieu2[m];
	int g=0,h1=0,h2=0,i=0,j=0;
	while(i<n&&j<m) {
		if(a[i]==b[j]) {
			giao[g]=a[i];
			g++;
			i++;
			j++;
		}
		else if(a[i]<b[j]) {
			hieu1[h1++]=a[i++];
		}
		else {
			hieu2[h2++]=b[j++];
		}
	}
	while(i<n) {
		hieu1[h1]=a[i];
		h1++;
		i++;
	}
	while(j<m) {
		hieu2[h2]=b[j];
		h2++;
		j++;
	}
	qsort(giao,g,sizeof(int),cmp);
	qsort(hieu1,h1,sizeof(int),cmp);
	qsort(hieu2,h2,sizeof(int),cmp);
	for(int i=0;i<g;i++) {
		printf("%d ",giao[i]);
	}
	printf("\n");
	for(int i=0;i<h1;i++) {
		printf("%d ",hieu1[i]);
	}
	printf("\n");
	for(int i=0;i<h2;i++) {
		printf("%d ",hieu2[i]);
	}
	printf("\n");
	return 0;
}