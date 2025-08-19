#include<stdio.h>
bool check(float a,float b,float c) {
	if(a<=0 || b<=0 || c<=0) {
		return false;
	}
	return (a+b>=c) && (b+c>=a) && (a+c>=b);
}
int main() {
	float a,b,c;
	scanf("%f%f%f",&a,&b,&c);
	if(check(a,b,c)) {
		printf("YES");
	}
	else {
		printf("NO");
	}
}