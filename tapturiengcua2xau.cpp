#include<bits/stdc++.h>
using namespace std;
string chuanhoa(string s) {
	for(int i=0;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
	return s;
}
set<string>tach(string&s) {
	stringstream ss(s);
	string token;
	set<string>se;
	while(ss>>token) {
		se.insert(chuanhoa(token));
	}
	return se;
}
int main() {
	string s1,s2;
	getline(cin,s1);
	getline(cin,s2);
	set<string>se1=tach(s1);
	set<string>se2=tach(s2);
	for(string x:se1) {
		if(se2.find(x)==se2.end()) {
			cout<<x<<" ";
		}
	}
}