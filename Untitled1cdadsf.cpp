#include<iostream>
#include<cstring>
using namespace std;
void check(char c[]) {
	int l=0,r=strlen(c)-1;
	while(l<=r) {
		char tmp=c[l];
		c[l]=c[r];
		c[r]=tmp;
		l++;
		r--;
	}
}
int main() {
	char c[100];
	cin.get(c,100);
	check(c);
	for(int i=0;i<strlen(c);i++) {
		cout<<c[i];
	}
}