#include<bits/stdc++.h>
using namespace std;
bool check1(string s) {
	for(int i=1;i<s.length();i++) {
		if(s[i]<=s[i-1]) {
			return false;
		}
	}
	return true;
}
bool check2(string s) {
	for(int i=1;i<s.length();i++) {
		if(s[i]!=s[i-1]) {
			return false;
		}
	}
	return true;
}
//bool check3(string s) {
//	return s[0]==s[1] && s[1]==s[2] && s[3] == s[4];
//}
bool check3(string s) {
	for(int i=1;i<s.length();i++) {
		if(i<3 && s[i-1]!=s[i]) {
			return false;
		}
		if(4<=i && s[i-1]!=s[i]) {
			return false;
		}
	}
	return true;
} 
bool check4(string s) {
	for(int i=0;i<s.length();i++) {
		if(s[i]!='6' && s[i]!='8') {
			return false;
		}
	}
	return true;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		cin>>s;
		string tmp=s.substr(5,6);
		tmp.erase(3,1);
		if(check1(tmp) || check2(tmp) || check3(tmp) ||check4(tmp)) {
			cout<<"yes"<<endl;
		}
		else {
			cout<<"no"<<endl; 
		}
	}
}
