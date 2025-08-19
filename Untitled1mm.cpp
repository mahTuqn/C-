#include<stdio.h>
int check(int &n) {
	n=n*10;
	return n;
}
int main() {
	int n=10;
	check(n);
	printf("%d",n);
}