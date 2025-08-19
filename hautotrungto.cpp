#include<bits/stdc++.h>
using namespace std;
void solve(string s) {
	stack<string>st;
	for(int i=0;i<s.length();i++) {
		if(isalpha(s[i])) {
			st.push(string(1,s[i]));
		}
		else {
			string s1=st.top();
			st.pop();
			string s2=st.top();
			st.pop();
			string tmp="("+s2+s[i]+s1+")";
			st.push(tmp);
		}
	}
	cout<<st.top();
}
int main() {
	string s;cin>>s;
	solve(s);
}