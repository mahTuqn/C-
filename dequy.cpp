#include<bits/stdc++.h>
using namespace std;
int tong(int n) {
	if(n==1) {
		return 1;
	}
	else {
		return n+tong(n-1);
	}
}
int gt(int n) {
	if(n==0 || n==1) {
		return 1;
	}
	else {
		return n*gt(n-1);
	}
}
long long fibo(int n) {
	if(n<=1) {
		return n;
	}
	else {
		return fibo(n-1)+fibo(n-2);
	}
}
int tohop(int n,int k) {
	if(k==0 || n==k) {
		return 1;
	}
	else {
		return tohop(n-1,k)+tohop(n-1,k-1);
	}
}
int gcd(int a,int b) {
	if(a==0 || b==0) {
		return a+b;
	}
	else {
		return gcd(b,a%b);
	}
}
int binpow(int a,int b) {
	if(b==0) {
		return 1;
	}
	int tmp=pow(a,b/2);
	if(b%2==1) {
		return a*tmp*tmp;
	}
	else {
		return tmp*tmp;
	}
}
int dem(int n) {
	if(n<10) {
		return 1;
	}
	else {
		return 1+dem(n/10);
	}
}
int check(int a[],int l ,int r) {
	if(l>=r) {
		return 1;
	}
	if(a[l]!=a[r]) {
		return 0;
	}
	else {
		return check(a,l+1,r-1);
	}
}
int main() {
	int n;cin>>n;
	cout<<tong(n)<<endl;
	cout<<gt(n)<<endl;
	cout<<fibo(n)<<endl;
	int k;
	cin>>k;
	cout<<tohop(n,k)<<endl;
	cout<<gcd(n,k)<<endl;
	cout<<binpow(n,k)<<endl;
	cout<<dem(n)<<endl;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	cout<<check(a,0,n-1)<<endl;
}