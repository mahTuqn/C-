#include<bits/stdc++.h>
using namespace std;
int tong(int n) {
	int res=0;
	while(n) {
		res+=n%10;
		n/=10;
	}
	return res;
}
int sum(string s) {
	int res=0;
	for(char x:s) {
		res+=(x-'0');
	}
	return res;
}
set<int>se;
void init() {
	se.insert(9);
	for(int i=0;i<=1000;i++) {
		if(se.find(tong(i))!=se.end()) {
			se.insert(i);
		}
	}
}
int main() {
	int t;cin>>t;
	init();
	while(t--) {
		string s;
		cin>>s;
		int tmp=sum(s);
		if(se.find(tmp)!=se.end()) {
			cout<<"1"<<endl;
		}
		else {
			cout<<"0"<<endl;
		}
	}
}