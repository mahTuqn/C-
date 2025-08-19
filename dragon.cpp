#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,s;cin>>n>>s;
	vector<pair<int,int>>v(n);
	for(int i=0;i<n;i++) {
		cin>>v[i].first;
		cin>>v[i].second;
	}
	sort(v.begin(),v.end());
	int res=s;
	for(int i=0;i<n;i++) {
		if(res<v[i].first) {
			cout<<"NO"<<endl;
			return 0;
		}
		else {
			res+=v[i].second;
		}
	}
	cout<<"YES"<<endl;
}