#include<stdio.h>
int main() {
	int n=100;
	for(int i=1;i<=100;i++) {
		int j=100-7*i;
		if(j>0&&j%4==0&&100-i-j/4 >0) {
			j/=4;
			printf("trau dung %d trau nam %d trau lu khu %d\n",i,j,100-i-j);
		}
	}
	
}
