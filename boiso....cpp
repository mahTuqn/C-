#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a[201]={0};
vector<ll>v;
void solve() {
	queue<string>q;
	q.push("8");
	v.push_back(8);
	while(v.size()<=1000) {
		string front=q.front();
		q.pop();
		q.push(front+"0");
		q.push(front+"8");
		v.push_back(stoll(front+"0"));
		v.push_back(stoll(front+"8"));
	}
	for(int i=1;i<=200;i++) {
		for(ll x:v) {
			if(x%i==0 && a[i]==0) {
				a[i]=x;
			}
		}
	}
}
int main() {
	solve();
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		cout<<a[n]<<endl;
	}
}