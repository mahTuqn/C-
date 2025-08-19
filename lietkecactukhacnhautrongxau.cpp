#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;
	getline(cin,s);
	stringstream ss(s);
	string token;
	set<string>se;
	vector<string>v;
	while(ss>>token) {
		if(se.find(token)==se.end()) {
			v.push_back(token);
		}
		se.insert(token);
	}
	for(string s:se) {
		cout<<s<<" ";
	}
	for(string x:v) {
		cout<<x<<" ";
	}
}