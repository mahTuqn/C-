#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(string s,int n) {
	ll sum=0;
	for(int i=0;i<s.length();i++) {
		sum=sum*10+(s[i]-'0');
		sum%=n;
	}
	return sum==0;
}
vector<string>a(501,"");
vector<string>v;
void solve() {
	queue<string>q;
	q.push("1");
	v.push_back("1");
	while(1) {
		string front=q.front();
		if(front.length()==20) {
			break;
		}
		q.pop();
		q.push(front+"0");
		q.push(front+"1");
		v.push_back(front+"0");
		v.push_back(front+"1");
	}
	for(int i=1;i<=500;i++) {
		for(string x:v) {
			if(check(x,i) && a[i]=="") {
				a[i]=x;
				break;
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