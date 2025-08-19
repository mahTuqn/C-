/*#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		string s;cin>>s;
		stack<char>st;
		for(char x:s) {
			if(x=='(') {
				st.push(x);
			}
		}
		bool ok=true;
		for(int i=0;i<s.length();i++) {
			if(s[i]==')') {
				st.pop();
			}
			if(st.empty() &&i<s.length()-1 ) {
				ok=false;
				break;
			}
		}
		if(ok==false) {
			cout<<"no"<<endl;
		}
		else {
			if(st.empty()) {
				cout<<"yes"<<endl;
			}
			else {
				cout<<"no"<<endl;
			}
		}
	}
}*/

#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		string s;
		cin>>s;
		stack<char>st;
		for(char x:s) {
			if(x=='(') {
				st.push(x);
			}
			else {
				if(st.empty()) {
					cout<<"INVALID"<<endl;
				}
				st.pop();
			}
		}
		if(st.empty()) {
			cout<<"VALID"<<endl;
		}
		else {
			cout<<"INVALID"<<endl;
		}
	}
}