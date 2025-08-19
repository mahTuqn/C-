#include<bits/stdc++.h>
using namespace std;
// (a+b)%m=a%m+b%m
int main() {
	int t;cin>>t;
	while(t--) {
		string s;
		cin>>s;
		int n;cin>>n;
		int r=(s[0]-'0')%n;
		for(int i=1;i<s.length();i++) {
			r=r*10+(s[i]-'0');
			r%=n;
		}
		cout<<r<<endl;
	}
}