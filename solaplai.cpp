#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b) {
	if(a==0 || b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
int main() {
	int t;cin>>t;
	while(t--) {
		int a,x,y;
		cin>>a>>x>>y;
		int k=gcd(x,y);
		for(int i=0;i<k;i++) {
			cout<<a;
		}
		cout<<endl;
	}
}