#include<bits/stdc++.h>
using namespace std;
int check(string s) {
	stack<int>st;
	int cnt=0;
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
	return cnt;
}
int main() {
	string s;cin>>s;
	int tmp=check(s);
	cout<<tmp<<endl;
}