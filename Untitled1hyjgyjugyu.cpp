#include<stdio.h>
#include<math.h>
int main() {
	double a,b,c;
	scanf("%lf %lf %lf",&a,&b,&c);
	if(a==0) {
		if(b==0){
			printf("WOW");
		}
		else {
			printf("NO");
		}
	}
	else {
		double delta=b*b-4*a*c;
		double x1=((cbrt(delta)-b)/(2*a));
		double x2=((-cbrt(delta)-b)/(2*a));
		if(delta==0) {
			printf("%.2lf",x1);
		}
		else if(delta<0) {
			printf("NO");
		}
		else {
			if(x1>x2) {
				printf("%.2lf %.2lf",x2,x1);
			}
	
		printf("%.2lf %.2lf",x1,x2);
			
		}
		
	}
	return 0;
}