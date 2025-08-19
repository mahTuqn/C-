#include<stdio.h>
#include<math.h>
double gt(double n) {
	double sum=1;
	for(int i=1;i<=n;i++) {
		sum*=i;
	}
	return sum;
}
int main() {
	double n;scanf("%lf",&n);
	double i=0;
	int cnt=i;
	double sum=0;
	while(pow(n,(2*i+1))/gt(2*i+1)>=0.0001) {
		if(cnt%2==0) {
			sum+=pow(n,(2*i+1))/gt(2*i+1);
		}
		else {
			sum-=pow(n,(2*i+1))/gt(2*i+1);
		}
		i++;
		cnt++;
	}
	printf("%.2lf",sum);
}
