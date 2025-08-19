#include<bits/stdc++.h>
using namespace std;
int main() {
	string s1,s2;cin>>s1>>s2;
	map<char,int>mp1,mp2;
	for(char x:s1) {
		mp1[x]++;
	}
	for(char x:s2) {
		mp2[x]++;
	}
	for(auto it:mp1) {
		if(mp2.count(it.first)==0) {
			cout<<it.first;
		}
	}
	cout<<endl;
	for(auto it:mp2) {
		if(mp1.count(it.first)==0) {
			cout<<it.first;
		}
	}
}