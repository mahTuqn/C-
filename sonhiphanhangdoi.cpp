#include<bits/stdc++.h>
using namespace std;
vector<string>v;
void solve() {
	queue<string>q;
	q.push("1");
	v.push_back("1");
	while(v.size()<1000) {
		string front=q.front();
		q.pop();
		q.push(front+"0");
		q.push(front+"1");
		v.push_back(front+"0");
		v.push_back(front+"1");
	}
}
int main() {
	int n;cin>>n;
	solve();
	for(int i=0;i<n;i++) {
		cout<<v[i]<<" ";
	}
	return 0;
}
