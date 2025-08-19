#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int cnt=0;
	stack<char>st;
	for(char x:s) {
		if(x=='(') {
			st.push(x);
		}
		else {
			if(st.empty()) {
				cnt++;
			}
			else {
				st.pop();
			}
		}
	}
	if(st.size()!=cnt) {
		cout<<"-1"<<endl;
		return 0;
	}
	cout<<cnt<<endl;
}