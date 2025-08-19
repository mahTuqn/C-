#include<bits/stdc++.h>
using namespace std;
long long du(string s) {
	long long res=0;
	for(int i=0;i<s.length();i++) {
		res=res*10+(s[i]-'0');
		res%=4;
	}
	return res;
}
int main() {
	string s;cin>>s;
	long long d=du(s);
	if(d==0) {
		cout<<"6"<<endl;
	}
	else if(d==1) {
		cout<<"8"<<endl;
	}
	else if(d==2) {
		cout<<"4"<<endl;
	}
	else if(d==3) {
		cout<<"2"<<endl;
	}
}