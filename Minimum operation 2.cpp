#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int solve(ll x) {
	queue<pair<int,int>>q;
	set<ll>se;
	q.push({x,0});
	se.insert(x);
	while(!q.empty()) {
		pair<ll,int>top=q.front();
		q.pop();
		if(top.first==1) {
			return top.second;
		}
		if(se.find(top.first-1)==se.end() && top.first>1) {
			q.push({top.first-1,top.second+1});
			se.insert(top.first-1);
		}
		for(int i=2;i<=sqrt(top.first);i++) {
			if(top.first%i==0) {
				if(se.find(top.first/i)==se.end()) {
					q.push({top.first/i,top.second+1});
					se.insert(top.first);
				}
			}
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		ll n;cin>>n;
		int ans=solve(n);
		cout<<ans<<endl;
	}
}