#include<bits/stdc++.h>
using namespace std;
int main() {
	string s1,s2;
	cin>>s1>>s2;
	map<char,int>mp;
	for(char x:s1) {
		mp[x]++;
	}
	for(char x:s2) {
		mp[x]++;
	}
	string res="",token="";
	for(auto it:mp) {
		if(it.second>=2) {
			res+=it.first;
		}
		else {
			token+=it.first;
		}
	}
	cout<<res<<endl<<token;
}