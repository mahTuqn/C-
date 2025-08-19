#include<bits/stdc++.h>
using namespace std;
void check(string&s) {
	stack<char>st;
	for(char x:s) {
		if(!st.empty() &&x==st.top()) {
			st.pop();
		}
		else
			st.push(x);
	}
	if(st.empty()) {
		cout<<"EMPTY"<<endl;
	}
	else {
		string tmp="";
		while(!st.empty()) {
			tmp+=st.top();
			st.pop();
		}
		reverse(tmp.begin(),tmp.end());
		cout<<tmp<<endl;
	}
}
int main() {
	string s;cin>>s;
	check(s);
}