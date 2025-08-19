#include<bits/stdc++.h>
using namespace std;
// multiset luu cac phan tu giong nhau va sap xep tu ve den lon
int main() {
	int n;cin>>n;
	multiset<int>se;
	for(int i=1;i<=n;i++) {
		int x;cin>>x;
		se.insert(x);
	}
	for(int x:se) {
		cout<<x<<" ";
	}
}