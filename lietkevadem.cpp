#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int>a,pair<int,int>b) {
	if(a.second!=b.second) {
		return a.second>b.second;
	}
	return a.first<b.first;
}
bool check(int n) {
	string s=to_string(n);
	bool ok=true;
	for(int i=1;i<s.length();i++) {
		if(s[i-1]>s[i]) {
			ok=false;
			return false;
		}
	}
	return true;
}
int main() {
	int n;cin>>n;
	int a[n];
	map<int,int>mp;
	for(int&x:a) {
		cin>>x;
		if(check(x))
		mp[x]++;
	}
	vector<pair<int,int>>v;
	for(auto it:mp) {
		v.push_back(it);
	}
	sort(v.begin(),v.end(),cmp);
	for(auto it:v) {
		cout<<it.first<<" "<<it.second<<endl;
	}
}