#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int>a,pair<int,int>b) {
	if(a.second!=b.second) {
		return a.second<b.second;
	}
	return a.first<b.first;
}
int main() {
	int n;cin>>n;
	int a[n];
	map<int,int>mp;
	vector<pair<int,int>>v;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		mp[a[i]]++;
	}
	for(auto it:mp) {
		v.push_back(it);
	}
	sort(v.begin(),v.end(),cmp);
	for(auto it:v) {
		cout<<it.first<<" "<<it.second<<endl;
	}
}