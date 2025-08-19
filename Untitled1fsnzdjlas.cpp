#include<stdio.h>
int main() {
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++) {
		scanf("%d",&a[i]);
	}
	int ok=0;
	for(int i=0;i<n;i++) {
		for(int j=0;j<i;j++) {
			if(a[i]<=a[j]) {
				ok=1;
			}
		}
	}
	if(!ok) {
		printf("YES");
	}
}