#include<bits/stdc++.h>
using namespace std;
void check(string&s,int k) {
	stack<pair<int,int>>st;
	for(char x:s) {
		if(!st.empty() && st.top().first==x && st.top().second==k-1) {
			st.pop();
		}
		else {
			if(st.empty() || x!=st.top().first) {
				st.push({x,1});
			}
			else {
				st.top().second++;
			}
		}
	}
	if(st.empty()) {
		cout<<"EMPTY"<<endl;
	}
	else {
		string tmp="";
		while(!st.empty()) {
			auto it=st.top();
			st.pop();
			for(int i=0;i<it.second;i++) {
				tmp+=it.first;
			}
		}
		reverse(tmp.begin(),tmp.end());
		cout<<tmp<<endl;
	}
}
int main() {
	string s;cin>>s;
	int k;cin>>k;
	check(s,k);
}