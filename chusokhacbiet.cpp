#include<bits/stdc++.h>
using namespace std;
vector<int>v;
vector<int>a;
bool check(int n) {
	string s=to_string(n);
	set<char>se;
	for(int i=0;i<s.length();i++) {
		if(se.find(s[i])!=se.end()) {
			return false;
		}
		se.insert(s[i]);
	}
	return true;
}
void solve() {
	queue<int>q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	q.push(5);
	while(1) {
		int top=q.front();
		if(top>10000) {
			break;
		}
		q.pop();
		q.push(top*10+0);
		q.push(top*10+1);
		q.push(top*10+2);
		q.push(top*10+3);
		q.push(top*10+4);
		q.push(top*10+5);
		v.push_back(top*10+0);
		v.push_back(top*10+1);
		v.push_back(top*10+2);
		v.push_back(top*10+3);
		v.push_back(top*10+4);
		v.push_back(top*10+5);
	}
	sort(v.begin(),v.end());
	for(int x:v) {
		if(check(x)) {
			a.push_back(x);
		}
	}
}
int main() {
	solve();
	int t;cin>>t;
	while(t--) {
		int l,r;cin>>l>>r;
		int cnt=0;
		for(int x:a) {
			if(x>=l && x<=r) {
				cnt++;
				// cout<<x<<" ";
			}
		}
		cout<<cnt<<endl;
	}
}