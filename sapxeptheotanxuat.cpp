/*#include<bits/stdc++.h>
using namespace std;
int cmp(pair<int,int>a,pair<int,int>b) {
	if(a.second!=b.second) {
		return a.second>b.second;
	}
	return a.first<b.first;
}
int cnt[100001]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
			cnt[a[i]]++;
		}
		pair<int,int>p[n];
		for(int i=0;i<n;i++) {
			p[i].first=a[i];
			p[i].second=cnt[a[i]];
		}
		sort(p,p+n,cmp);
		for(int i=0;i<n;i++) {
			cout<<p[i].first<<" ";
		}
		cout<<endl;
		memset(cnt,0,sizeof(cnt));
	}
}*/

/*#include<bits/stdc++.h>
using namespace std;
int a[1000],n;
map<int,int>mp;
int cmp(int a,int b) {
	if(mp[a]!=mp[b]) {
		return mp[a]>mp[b];
	}
	return a<b;
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			mp[a[i]]++;
		}
		sort(a,a+n,cmp);
		for(int i=0;i<n;i++) {
			cout<<a[i]<<" ";
		}
		cout<<endl;
		mp.clear();
	}
}*/

#include<bits/stdc++.h>
using namespace std;
map<int,int>mp;
int a[1000],n;
int cmp(pair<int,int>a,pair<int,int>b) {
	if(a.second!=b.second) {
		return a.second>b.second;
	}
	return a.first<b.first;
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			mp[a[i]]++;
		}
		vector<pair<int,int>>v;
		for(auto it:mp) {
			v.push_back(it);
		}
		sort(v.begin(),v.end(),cmp);
		for(auto it:v) {
			for(int j=0;j<it.second;j++) {
				cout<<it.first<<" ";
			}
		}
		cout<<endl;
		mp.clear();
	}
}