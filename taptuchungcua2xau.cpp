#include<bits/stdc++.h>
using namespace std;
void chuanhoa(string&s) {
	for(char&x:s) {
		x=tolower(x);
	}
}
set<string>tach(string&s) {
	stringstream ss(s);
	string token;
	set<string>se;
	while(ss>>token) {
		se.insert(token);
	}
	return se;
}
int main() {
	string s1,s2;
	getline(cin,s1);
	getline(cin,s2);
	chuanhoa(s1);
	chuanhoa(s2);
	set<string>se1=tach(s1);
	set<string>se2=tach(s2);
	for(string x:se1) {
		if(se2.find(x)!=se2.end()) {
			cout<<x<<" ";
		}
	}
}