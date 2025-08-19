#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	map<int,int>mp;
	for(int &x:a) {
		cin>>x;
		mp[x]++;
	}
	int res=INT_MIN,ans=INT_MAX;
	for(auto it:mp) {
		if(it.second>res) {
			res=it.second;
			ans=it.first;
		}
		else if(res==it.second) {
			if(ans>it.first) {
				ans=it.first;
			}
		}
	}
	cout<<ans<<" "<<res<<endl;
}