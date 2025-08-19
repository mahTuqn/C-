#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	if(s.length()<2) {
		cout<<"NO"<<endl;
		return 0;
	}
	int sum=(s[s.length()-2]-'0')*10+(s[s.length()-1]-'0');
	if(sum%25==0) {
		cout<<"yes"<<endl;
	}
	else {
		cout<<"no"<<endl;
	}
}