#include<bits/stdc++.h>
using namespace std;
int check(string s) {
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
	if(cnt%2==1) {
		return -1;
	}
	else {
		return cnt/2;
	}
}
int main() {
	string s;cin>>s;
	int tmp=check(s);
	cout<<tmp<<endl;
}