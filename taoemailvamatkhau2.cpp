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
	map<string,int>mp;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		stringstream ss(s);
		string token;
		vector<string>v;
		while(ss>>token) {
			v.push_back(chuanhoa(token));
		}
		string tmp="";
		tmp+=v[v.size()-2];
		for(int i=0;i<v.size()-2;i++) {
			tmp+=v[i][0];
		}
		mp[tmp]++;
		if(mp[tmp]>1) {
			cout<<tmp<<mp[tmp]<<"@gmail.com";
		}
		else {
			cout<<tmp<<"@gmail.com";
		}
		cout<<endl;
		string ns=v[v.size()-1];
		stringstream ss1(ns);
		string word;
		while(getline(ss1,word,'/')) {
			cout<<stoi(word);
		}
		cout<<endl;
	}
} 