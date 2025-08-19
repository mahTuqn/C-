#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;getline(cin,s);
	map<string,int>mp;
	vector<string>v;
	stringstream ss(s);
	string token;
	while(ss>>token) {
		if(mp.count(token)==0) {
			v.push_back(token);
		}
		mp[token]++;
	}
	for(auto it:mp) {
		cout<<it.first<<" "<<it.second<<endl;
	}
	cout<<endl;
	for(string x:v) {
		cout<<x<<" "<<mp[x]<<endl;
	}
}