#include<bits/stdc++.h>
using namespace std;
void in(int n) {
	if(n<10) {
		cout<<char(n+'0');
	}
	else {
		cout<<char('A'+(n-10));
	}
}
void hexa(int n) {
	if(n==0) {
		return;
	}
	else {
		hexa(n/16);
		in(n%16);
	}
}
int main() {
	int n;
	cin>>n;
	hexa(n);
}