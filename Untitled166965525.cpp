#include<stdio.h>
int main() {
	int i;
	do {
		if(i>9) {
			scanf("%d",i);
		}
		i+=3;
	}
	while (i<1000) {
		printf("%d",i);
	} 
	

	return 0;
}