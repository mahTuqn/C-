#include<bits/stdc++.h>
using namespace std;
vector<string>v;
vector<string>a;
void solve() {
	queue<string>q;
	q.push("6");
	q.push("8");
	v.push_back("6");
	v.push_back("8");
	while(1) {
		string front=q.front();
		if(front.length()==20) {
			break;
		}
		q.pop();
		q.push(front+"6");
		q.push(front+"8");
		v.push_back(front+"6");
		v.push_back(front+"8");
	}
}
int main() {
	solve();
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		for(string x:v) {
			if(x.length()<=n) {
				a.push_back(x);
			}
		}
	//	reverse(a.begin(),a.end());
		//cout<<a.size()<<endl;
		for(string x:a) {
			cout<<x<<" ";
		}
		cout<<endl;
		a.clear();
	}
}