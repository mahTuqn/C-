#include<bits/stdc++.h>
using namespace std;
map<string,int>mp;
string chuanhoa(string s) {
	for(int i=0;i<s.size();i++) {
		s[i]=tolower(s[i]);
	}
	return s;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		stringstream ss(s);
		string token;
		vector<string>v;
		while(ss>>token) {
			string tmp=chuanhoa(token);
			v.push_back(tmp);
		}
		string res="";
		res+=v[v.size()-1];
		for(int i=0;i<v.size()-1;i++) {
			res+=v[i][0];
		}
		mp[res]++;
		if(mp[res]==1) {
			cout<<res<<"@gmail.com"<<endl;
		}
		else {
			cout<<res<<mp[res]<<"@gmail.com"<<endl;
		}
	}
}