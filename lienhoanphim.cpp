#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int>a,pair<int,int>b) {
	if(a.first!=b.first) {
		return a.first<b.first;
	}
	return a.second<b.second;
}
int main() {
	int n;cin>>n;
	vector<pair<int,int>>v(n);
	for(int i=0;i<n;i++) {
		cin>>v[i].first>>v[i].second;
	}
	sort(v.begin(),v.end(),cmp);
	int cnt=1;
	int res=v[0].second;
	for(int i=1;i<n;i++) {
		if(v[i].second>=res) {
			cnt++;
			res=v[i].second;
		}
	}
	cout<<cnt<<endl;
}