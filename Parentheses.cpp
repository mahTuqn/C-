#include<bits/stdc++.h>
using namespace std;
int n;
char x[100];
string s="";
string tmp="()[]{}";
vector<string>v;
bool check(string s) {
	stack<char>st;
	for(char x:s) {
		if(x=='(' || x=='[' || x=='{') {
			st.push(x);
		}
		else {
			if(st.empty()) {
				return false;
			}
			char y=st.top();
			st.pop();
			if((x==')' && y!='(') || (x==']' && y!='[') || ( x=='}' && y!='{')) {
				return false;
			}
		}
	}
	if(st.empty()) {
		return true;
	}
	return false;
}
void Try(int i) {
	for(int j=0;j<tmp.size();j++) {
		s+=tmp[j];
		if(i==n) {
			if(check(s))
			v.push_back(s);
		}
		else {
			Try(i+1);
		}
		s.pop_back();
	}
}
int main() {
	cin>>n;
	Try(1);
	for(string x:v) {
		cout<<x<<" ";
	}
}