#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		set<char>se;//map<char,int>mp
		for(int i=0;i<s.size();i++) {
			se.insert(s[i]);//mp[s[i]]++
		}
		if(se.size()==26) {//mp.size()==26
			cout<<"YES"<<endl;
		}
		else {
			cout<<"NO"<<endl;
		}
	}
}