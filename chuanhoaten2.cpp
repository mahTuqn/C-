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
	string s;getline(cin,s);
	stringstream ss(s);
	string token;
	vector<string>v;
	while(ss>>token) {
		v.push_back(chuanhoa(token));
	}
	for(int i=0;i<v.size()-1;i++) {
		if(i!=v.size()-2) {
			cout<<v[i]<<" ";
		}
		else {
			cout<<v[i]<<",";
		}
	}
	cout<<" "<<v[v.size()-1]<<endl;
	cout<<v[v.size()-1]<<", ";
	for(int i=0;i<v.size()-1;i++) {
		if(i!=v.size()-2) {
			cout<<v[i]<<" ";
		}
		else {
			cout<<v[i];
		}
	}
}