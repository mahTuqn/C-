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
	double sum=0;
	double i=0;
	int cnt=i;
	while(1/(2*i+1)>=e) {
		if(cnt%2==0)
		sum+=1/(2*i+1);
		else
		sum-=1/(2*i+1);
		i++;
		cnt++;
	}
	printf("%.2lf",sum*4);
}