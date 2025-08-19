#include<bits/stdc++.h>
using namespace std;
void in(int a[],int n) {
	if(n==0) {
		return;
	}
	else {
		cout<<a[n-1]<<" ";
		in(a,n-1);
	}
}
void in1(int a[],int n) {
	if(n==0) {
		return;
	}
	else {
		in1(a,n-1);
		cout<<a[n-1]<<" ";
	}
} 
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	in(a,n);
	cout<<endl;
	in1(a,n);
}