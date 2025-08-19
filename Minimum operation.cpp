#include<bits/stdc++.h>
using namespace std;
int solve(int n,int m) {
	queue<pair<int,int>>q;
	set<int>se;
	se.insert(n);
	q.push({n,0});
	while(!q.empty()) {
		pair<int,int>front=q.front();
		q.pop();
		if(front.first==m) {
			return front.second;
		}
		if(front.first-1==m || front.first*2==m) {
			return front.second+1;
		}
		if(se.find(front.first*2)==se.end() && front.first<m) {
			q.push({front.first*2,front.second+1});
			se.insert(front.first);
		}
	 if(se.find(front.first-1)==se.end() && front.first>1) {
			q.push({front.first-1,front.second+1});
			se.insert(front.first-1);
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		int ans=solve(n,m);
		cout<<ans<<endl;
	}
}