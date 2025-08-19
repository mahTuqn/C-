#include<stdio.h>
double gt(double n) {
	double sum=1;
	for(int i=1;i<=n;i++) {
		sum*=i;
	}
	return sum;
}
int main() {
	double e;
	scanf("%lf",&e);
	double i=1;
	double epsilon=0;
	while(1/gt(i)>=e) {
		epsilon+=1/gt(i);
		i++;
	}
	printf("%.2lf",epsilon);
}