#include<bits/stdc++.h>
using namespace std;
bool cmp(const pair<int,int>&a,const pair<int,int>&b) {
	return a.second<b.second;
}
int main() {
	int n;
	cin>>n;
	vector<pair<int,int>>a(n);
	for(int i=0;i<n;i++) {
		cin>>a[i].first>>a[i].second;
	}
	sort(a.begin(),a.end(),cmp);
	int tmp=a[0].second;
	int ans=1;
	for(int i=1;i<n;i++) {
		if(a[i].first>a[i-1].second) {
			ans++;
		}
	}
	cout<<ans<<endl;
}