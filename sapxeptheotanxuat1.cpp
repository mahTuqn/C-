/*#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int>a,pair<int,int>b) {
	if(a.second!=b.second) {
		return a.second>b.second;
	}
	return a.first<b.first;
}
bool cmp1(pair<int,int>a,pair<int,int>b) {
	return a.second>b.second;
}
int cnt[100001]={0};
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
		cnt[a[i]]++;
	}
	vector<pair<int,int>>v;
	vector<pair<int,int>>v2;
	for(int i=0;i<n;i++) {
		v.push_back({a[i],cnt[a[i]]});
		v2.push_back({a[i],cnt[a[i]]});
	}
	sort(v.begin(),v.end(),cmp);
	for(auto it:v) {
		cout<<it.first<<" ";
	}
	stable_sort(v2.begin(),v2.end(),cmp1);
	cout<<endl;
	for(auto it:v2) {
		cout<<it.first<<" ";
	}
}*/
#include<bits/stdc++.h>
using namespace std;
map<int,int>mp;
bool cmp(int a,int b) {
	if(mp[a]!=mp[b]) {
		return mp[a]>mp[b];
	}
	return a<b;
}
map<int,int>mp1;
bool cmp1(int a,int b) {
	return mp1[a]>mp1[b];
}
int main() {
	int n;cin>>n;
	int a[n],b[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
		b[i]=a[i];
		mp[a[i]]++;
		mp1[a[i]]++;
	}
	sort(a,a+n,cmp);
	stable_sort(b,b+n,cmp1);
	for(int x:a) {
		cout<<x<<" ";
	}
	cout<<endl;
	for(int x:b) {
		cout<<x<<" ";
	}
}