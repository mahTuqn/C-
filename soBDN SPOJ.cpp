#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<ll>a;
vector<ll>v;
void solve() {
	queue<string>q;
	q.push("1");
	v.push_back(1);
	while(v.size()<=1000) {
		string front=q.front();
		q.pop();
		q.push(front+"0");
		q.push(front+"1");
		v.push_back(stoll(front+"0"));
		v.push_back(stoll(front+"1"));
	}
}
int main() {
	solve();
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		for(int i=0;i<v.size();i++) {
			if(v[i]<=n) {
				a.push_back(v[i]);
			}
		}
		cout<<a.size()<<endl;
		a.clear();
	}
}