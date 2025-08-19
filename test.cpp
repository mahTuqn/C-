#include<bits/stdc++.h>
using namespace std;
string chuanhoa(string&s) {
	for(int i=0;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
	return s;
}
bool cmp(string a,string b) {
	if(a.length()!=b.length()) {
		return a.length()<b.length();
	}
	return a<b;
}
bool check(string s) {
	int l=0,r=s.length()-1;
	while(l<r) {
		if(s[l]!=s[r]) {
			return false;
		}
		l++;r--;
	}
	return true;
}
int main() {
	string s;getline(cin,s);
	string token;
	stringstream ss(s);
	vector<string>v;
	while(ss>>token) {
		if(check(token))
		v.push_back(token);
	}
	sort(v.begin(),v.end());
	for(string x:v) {
		cout<<x<<" ";
	}
	cout<<endl;
	sort(v.begin(),v.end(),greater<string>());
	for(string x:v) {
		cout<<x<<" ";
	}
}