#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	set<int>se;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		se.insert(a[i]);
	}
	int k;cin>>k;
	se.erase(se.find(a[k-1]));
	for(int x:se) {
		cout<<x<<" ";
	}
}