#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	vector<pair<int,int>>v(n);
	vector<int>a;
	long long ans=0;
	for(int i=0;i<n;i++) {
		cin>>v[i].first>>v[i].second;
		if(v[i].second==0) {
			ans+=v[i].first;
		}
		else {
			a.push_back(v[i].first);
		}
	}
	sort(a.begin(),a.end(),greater<int>());
	for(int i=0;i<a.size();i++) {
		if(i<k) {
			ans+=a[i];
		}
		else {
			ans-=a[i];
		}
	}
	cout<<ans<<endl;
}