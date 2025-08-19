#include<bits/stdc++.h>
using namespace std;
void solve(string s) {
	stack<string>st;
	for(int i=s.length()-1;i>=0;i--) {
		if(isalpha(s[i])) {
			st.push(string(1,s[i]));
		}
		else {
			string s1=st.top();
			st.pop();
			string s2=st.top();
			st.pop();
			string tmp="("+s1+s[i]+s2+")";
			st.push(tmp);
		}
	}
	cout<<st.top()<<endl;
}
int main() {
	string s;cin>>s;
	solve(s);
}