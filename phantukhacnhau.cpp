#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n],b[n-1];
	vector<pair<int,int>>v(n);
	for(int i=0;i<n;i++) {
		cin>>a[i];
		v[i].first=a[i];
		v[i].second=i;
	}
	for(int&x:b) {
		cin>>x;
	}
	for(int i=0;i<n-1;i++) {
		if(v[i].first!=b[i]) {
			cout<<b[i]<<" "<<i+1<<endl;
			return 0;
		}
	}
	cout<<v[n-1].first<<" "<<n-1<<endl;
	return 0;
}