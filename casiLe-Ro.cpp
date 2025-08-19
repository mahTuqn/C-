#include<bits/stdc++.h>
using namespace std;
int cmp(const pair<int,int>a,const pair<int,int>b) {
	return a.second<b.second;
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		vector<pair<int,int>>a(n);
		for(int i=0;i<n;i++) {
			cin>>a[i].first;
			cin>>a[i].second;
		}
		sort(a.begin(),a.end(),cmp);
		int cnt=1;
		int ans=a[0].second;
		for(int i=1;i<n;i++) {
			if(a[i].first>ans) {
				cnt++;
				ans=a[i].second;
			}
		}
		cout<<cnt<<endl;
	}
}