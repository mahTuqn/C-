#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int &x:a) {
		cin>>x;
	}
	set<int>se;
	for(int i=0;i<n;i++) {
		if(se.find(a[i])==se.end()) {
			cout<<a[i]<<" ";
		}
		se.insert(a[i]);
	}
}