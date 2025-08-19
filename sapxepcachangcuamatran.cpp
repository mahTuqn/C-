#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n][n];
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			cin>>a[i][j];
		}
	}
	multiset<int>ms;
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			ms.insert(a[i][j]);
		}
		for(int x:ms) {
			cout<<x<<" ";
		}
		cout<<endl;
		ms.clear();
	}
}