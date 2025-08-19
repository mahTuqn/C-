#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b) {
	if(a==0||b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
int main() {
	long long a,x,y;
	cin>>a>>x>>y;
	long long d=gcd(x,y);
	for(int i=0;i<d;i++) {
		cout<<a;
	}
}