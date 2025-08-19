#include<bits/stdc++.h>
using namespace std;
set<int>se;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;cin>>s;
		if(s[0]=='0') {
			cout<<"INVALID"<<endl;
			continue;
		}
		for(int i=0;i<s.length();i++) {
			if(isdigit(s[i])) {
				int x=s[i]-'0';
				se.insert(x);
			}
		}
		if(se.size()==10) {
			cout<<"YES"<<endl;
		}
		else {
			cout<<"NO"<<endl;
		}
		se.clear();
	}
}