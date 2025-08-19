#include<bits/stdc++.h>
using namespace std;
string min_pos(string s) {
	for(int i=0;i<s.length();i++) {
		if(s[i]=='6') {
			s[i]='5';
		}
	}
	return s;
}
string max_pos(string s) {
	for(int i=0;i<s.length();i++) {
		if(s[i]=='5') {
			s[i]='6';
		}
	}
	return s;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string a,b;
		cin>>a>>b;
		string x=min_pos(a);
		string y=min_pos(b);
		int min_value=stoi(x)+stoi(y);
		string z=max_pos(a);
		string t=max_pos(b);
		int max_value=stoi(z)+stoi(t);
		cout<<min_value<<" "<<max_value<<endl;
	}
} 