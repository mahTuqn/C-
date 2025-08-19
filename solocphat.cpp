#include<bits/stdc++.h>
#include<queue>
using namespace std;
void solve() {
	int n;cin>>n;
	vector<string>v;
	queue<string>q;
	q.push("8");
	q.push("6");
	v.push_back("8");
	v.push_back("6");
	while(q.front().length()<n) {
		string top=q.front();
		q.pop();
		q.push(top+"8");
		q.push(top+"6");
		v.push_back(top+"8");
		v.push_back(top+"6");
	}
	sort(v.begin(),v.end(),greater<string>());
	for(string x:v) {
		cout<<x<<" ";
	}
	cout<<endl;
}
int main () {
	int t;cin>>t;
	while(t--) {
		solve();
	}
	return 0;
}