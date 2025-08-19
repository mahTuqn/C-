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
		cin>>v[i].first;
		cin>>v[i].second;
	}
	sort(v.begin(),v.end(),cmp);
	int sum=v[0].first+v[0].second;
	for(int i=1;i<n;i++) {
		if(v[i].first>sum) {
			sum=v[i].first;
		}
			sum+=v[i].second;
	}
	cout<<sum<<endl;
}