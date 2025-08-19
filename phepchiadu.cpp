#include<bits/stdc++.h>
using namespace std;
long long du(string s,long long m) {
	long long res=0;
	for(int i=0;i<s.length();i++) {
		res=res*10+(s[i]-'0');
		res%=m;
	}
	return res;
}
long long gcd(long long a,long long b) {
	if(a==0||b==0) {
		return a+b;
	}
	return (b,a%b);
}
int main() {
	string s;cin>>s;
	long long m;cin>>m;
	long long d=du(s,m);
	cout<<gcd(d,m);
}