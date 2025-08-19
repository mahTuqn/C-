#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main() {
	string s;
	getline(cin,s);
	stack<string>st;
	stringstream ss(s);
	string token;
	while(ss>>token) {
		st.push(token);
	}
	while(!st.empty()) {
		cout<<st.top()<<" ";
		st.pop();
	}
}