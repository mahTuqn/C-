#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	vector<pair<int,int>>v;
	for(int i=0;i<n;i++) {
		int x,y;cin>>x>>y;
		v.push_back({x,1});
		v.push_back({y,-1});
	}
	sort(v.begin(),v.end());
	int sum=0,res=INT_MIN;
	for(auto it:v) {
		sum+=it.second;
		res=max(res,sum);
	}
	cout<<res<<endl;
}