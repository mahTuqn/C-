#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll prime[10001]={0};
void init() {
	for(int i=0;i<=10000;i++) {
		prime[i]=1;
	}
	prime[0]=prime[1]=0;
	for(int i=2;i<=sqrt(10000);i++) {
		for(int j=i*i;j<=10000;j+=i) {
			prime[j]=0;
		}
	}
}
int solve(int n,int m) {
	queue<pair<string,int>>q;
	q.push({to_string(n),0});
	set<string>se;
	se.insert(to_string(n));
	while(!q.empty()) {
		pair<string,int>top=q.front();
		q.pop();
		if(stoll(top.first)==m) {
			return top.second;
		}
		for(int i=0;i<top.first.length();i++) {
			string s=top.first;
			for(int j=0;j<=9;j++) {
				 s[i] = char('0' + j);
				if(prime[stoll(s)]==1 && se.find(s)==se.end()) {
					q.push({s,top.second+1});
					se.insert(s);
				}
			}
		}
	}
}
int main() {
	init();
	int t;cin>>t;
	while(t--) {
		int n,m;cin>>n>>m;
		int ans=solve(n,m);
		cout<<ans<<endl;
	}
}