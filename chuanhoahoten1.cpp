#include<bits/stdc++.h>
using namespace std;
string chuanhoa(string s) {
	s[0]=toupper(s[0]);
	for(int i=1;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
	return s;
}
int main() {
	string s,ns;
	getline(cin,s);
	cin>>ns;
	stringstream ss(s);
	string token;
	string tmp="";
	while(ss>>token) {
		tmp+=chuanhoa(token);
		tmp+=" ";
	} 
	tmp.pop_back();
	cout<<tmp<<endl;
	if(ns[2]!='/') {
		ns="0"+ns;
	}
	if(ns[5]!='/') {
		ns.insert(3,"0");
	}
	cout<<ns<<endl;
}