#include<bits/stdc++.h>
using namespace std;
void in(int n) {
	if(n==0) {
		return ;
	}
	else {
		cout<<n%10<<" ";
		in(n/10);
	}
}
void in1(int n) {
	if(n==0) {
		return ;
	}
	else {
		in1(n/10);
		cout<<n%10<<" ";
	}
}
int main() {
	int n;cin>>n;
	in(n);
	cout<<endl;
	in1(n);
}