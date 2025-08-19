#include<bits/stdc++.h>
using namespace std;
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
bool cmp(string a,string b) {
	if(a.length()!=b.length()) {
		return a.length()<b.length();
	}
}
int main() {
	string s;getline(cin,s);
	set<string>se;
	vector<string>v;
	stringstream ss(s);
	string token;
	while(ss>>token) {
		if(check(token) && se.find(token)==se.end()) {
			v.push_back(token);
		}
		se.insert(token);
	}
	stable_sort(v.begin(),v.end(),cmp);
	for(string x:v) {
		cout<<x<<" ";
	}
}