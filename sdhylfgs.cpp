#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[1005];
vector<ll>v;
int ok;
void next(string&s) {
	int i=s.length()-1;
	while(i>=0 && s[i]=='9') {
		s[i]='0';
		i--;
	}
	if(i==-1) {
		ok=0;
	}
	else {
		s[i]='9';
	}
}
int main() {
	string s(10,'0');
	ok=1;
	next(s);
	while(ok) {
		v.push_back(stoll(s));
		next(s);
	}
	for(int i=1;i<=500;i++) {
		for(ll x : v) {
			if(a[i]==0 && x%i==0) {
				a[i]=x;
			}
		}
	}
	int cnt=0;
	for(int i=0;i<=500;i++) {
		cout<<a[i]<<endl;
		if(a[i]!=0) {
			cnt++;
		}
	}
	cout<<cnt;
}