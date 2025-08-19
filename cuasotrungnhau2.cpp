#include<bits/stdc++.h>
using namespace std;
void solve() {
	int n,k,t;
	cin>>n>>k>>t;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	set<int>se;
	bool ok=false;
	for(int i=0;i<k;i++) {
		auto it=se.lower_bound(a[i]-t);
		if(it!=se.end() && (*it<=a[i]+t)) {
			ok=true;
			cout<<"YES"<<endl;
			return;
		}
		se.insert(a[i]);
	}
	for(int i=k;i<n;i++) {
		se.erase(se.find(a[i-k]));
		auto it=se.lower_bound(a[i]-t);
		if(it!=se.end() && (*it<=a[i]+t)) {
			ok=true;
			cout<<"YES"<<endl;
			return;
		}
		se.insert(a[i]);
	}
	if(ok==false) {
		cout<<"NO"<<endl;
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		solve();
	}
	return 0;
}