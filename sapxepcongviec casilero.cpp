#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int cmp(const pair<int,int>&a,const pair<int,int>&b) {
	return a.second<b.second;
}
int main() {
	int n;cin>>n;
	vector<pair<int,int>>v(n);
	for(int i=0;i<n;i++) {
		cin>>v[i].first;
		cin>>v[i].second;
	}
	sort(v.begin(),v.end(),cmp);
	int tmp=v[0].second;
	int ans=1;
	for(int i=1;i<n;i++) {
		if(v[i].second>tmp) {
			ans++;
			tmp=v[i].second;
		}
	}
	cout<<ans<<endl;
}