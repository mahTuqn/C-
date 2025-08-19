#include<stdio.h>
int main() {
	float x=100000;
	float a[3];
	for(int i=0;i<3;i++) {
		scanf("%f",&a[i]);
		if(x>a[i]) {
			x=a[i];
		}
	}
	printf("%f",x);
	return 0;
}