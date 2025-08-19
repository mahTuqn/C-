#include<bits/stdc++.h>
using namespace std;
string s;
set<string>se;
string tmp="";
void Try(int idx) {
	for(char c:{tolower(s[idx]),toupper(s[idx])}) {
		tmp+=c;
		if(tmp.size()==s.size()) {
			se.insert(tmp);
		}
		else {
			Try(idx+1);
		}
		tmp.pop_back();
	}
}
int main() {
	cin>>s;
	Try(0);
	for(string x:se) {
		cout<<x<<endl;
	}
}