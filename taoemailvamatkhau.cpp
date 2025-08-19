#include<bits/stdc++.h>
using namespace std;
string chuanhoa(string s) {
	for(int i=0;i<s.length();i++) {
		s[i]=tolower(s[i]);
	}
	return s;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;getline(cin,s);
		stringstream ss(s);
		string token;
		vector<string>v;
		while(ss>>token) {
			v.push_back(chuanhoa(token));
		}
		cout<<v[v.size()-2];
		for(int i=0;i<v.size()-2;i++) {
			cout<<v[i][0];
		}
		cout<<"@gmail.com"<<endl;
		string ns=v[v.size()-1];
		string word;
		stringstream ss1(ns);
		while(getline(ss1,word,'/')) {
			cout<<stoi(word);
		}
	}
}