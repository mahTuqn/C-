#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;
	cin>>n;
	pair<int,int>v[n];
	for(int i=0;i<n;i++) {
		cin>>v[i].first;
		cin>>v[i].second;
	}
	sort(v,v+n);
	int end=v[0].first+v[0].second;
	for(int i=1;i<n;i++) {
		end=max(end,v[i].first)+v[i].second;
	}
	cout<<end;
}