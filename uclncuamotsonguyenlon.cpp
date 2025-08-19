#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll du(string s,ll b) {
	ll res=(s[0]-'0')%b;
	for(int i=1;i<s.length();i++) {
		res=res*10+(s[i]-'0');
		res%=b;
	}
	return res;
}
ll gcd(ll a,ll b) {
	if(a==0||b==0) {
		return a+b;
	}
	return gcd(b,a%b);
}
int main() {
	int t;cin>>t;
	while(t--) {
		string s;cin>>s;
		ll n;cin>>n;
		ll r=du(s,n);
		cout<<gcd(r,n);
	}
}