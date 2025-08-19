#include<bits/stdc++.h>
using namespace std;
void solve() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	} 
	set<int>se;
	bool ok=false;
	for(int i=0;i<k;i++) {
		if(se.find(a[i])!=se.end()) {
			ok=true;
			cout<<"YES"<<endl;
			return;
		}
		se.insert(a[i]);
	}
	for(int i=k;i<n;i++) {	
		se.erase(se.find(a[i-k]));
		if(se.find(a[i])!=se.end()) {
			ok=true;
			cout<<"YES"<<endl;
			return;
		}
		se.insert(a[i]);
	}
	if(ok==false) {
		cout<<"NO"<<endl;
	}
	se.clear();
}
int main() {
	int t;cin>>t;
	while(t--) {
		solve();
	}
}