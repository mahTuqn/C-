#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		int k;cin>>k;
		cin.ignore();
		if(s.size()<26) {
			cout<<"0"<<endl;
			continue;
		}
		set<char>se;
		for(int i=0;i<s.length();i++) {
			se.insert(s[i]);
		}
		if(26-se.size()<=k) {
			cout<<"1"<<endl;
		}
		else {
			cout<<"0"<<endl;
		}
	}
}