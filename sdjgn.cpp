#include<stdio.h>
#include<string.h>
int check(char c[]) {
	int l=0,r=strlen(c)-1;
	while(l<r) {
		if(c[l]!=c[r]) {
			return 0;
		}
		l++;
		r--;
	}
	return 1;
}
int solve(char c[]) {
	if(check(c)) {
		return 1;
	}
	return 2;
}
int main() {
	char c[1000];
	scanf("%s",c);
	printf("%d",solve(c));
}