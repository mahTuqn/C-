#include<bits/stdc++.h>
using namespace std;
bool check1(char x,char y) {
	return (x=='(' && y==')') || (x=='{' && y=='}') || (x=='{' && y=='}');
}
bool check(string s) {
	stack<char>st;
	for(char x:s) {
		if(x=='(' || x=='{' || x=='[') {
			st.push(x);
		}
		else {
			if(st.empty()) {
				return false;
			}
			char y=st.top();st.pop();
			if(!check1(y,x)) {
				return false;
			}
		}
	}
	if(st.empty()) {
		return true;
	}
	else {
		return false;
	}
}
int main() {
	string s;cin>>s;
	if(check(s)) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}