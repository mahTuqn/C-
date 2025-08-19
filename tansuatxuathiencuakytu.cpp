#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int cnt[256]={0};
	map<char,int>mp;
	for(char x:s) {
		cnt[x]++;
		mp[x]++;
	}
	for(auto it:mp) {
		cout<<it.first<<" "<<it.second<<endl;
	}
	cout<<endl;
	for(char x:s) {
		if(cnt[x]!=0) {
			cout<<x<<" "<<cnt[x]<<endl;
			cnt[x]=0;
		}
	}
}