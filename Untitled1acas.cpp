#include<stdio.h>
#include<math.h>
int main() {
	int t;
	scanf("%d",&t);
	while(t--) {
		double a1,a2,b1,b2,c1,c2;
		scanf("%lf%lf%lf%lf%lf%lf",&a1,&a2,&b1,&b2,&c1,&c2);
		double d1=sqrt(pow(a1-b1,2)+pow(a2-b2,2));
		double d2=sqrt(pow(b1-c1,2)+pow(b2-c2,2));
		double d3=sqrt(pow(c1-a1,2)+pow(c2-a2,2));
		if(d1 + d2 <= d3 || d1 + d3 <= d2 || d2 + d3 <= d1) {
			printf("INVALID\n");
		}
		else {
			double s=sqrt((d1+d2+d3)*(d1+d2-d3)*(d1+d3-d2)*(d2+d3-d1))/4;
			printf("%.2lf",s);
		}
	}
	return 0;
}