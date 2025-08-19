#include<stdio.h>
#include<math.h>
int main() {
	char c[100];
	for(int i=0;i<26;i++) {
		c[i]=i+'a';
		printf("%c",c[i]);
	}
}