#include<bits/stdc++.h>
#include<map>
using namespace std;
void solve() {
	string s;cin>>s;
	map<char,int>mp;
	for(char x:s) {
		mp[x]++;
	}
	int dem[256]={0};
	int cnt=0,ans=INT_MAX,left=0,idx;
	for(int i=0;i<s.length();i++) {
		dem[s[i]]++;
		if(dem[s[i]]==1) {
			cnt++;
		}
		if(cnt==mp.size()) {
			while(dem[s[left]]>1) {
				dem[s[left]]--;
				left++;
			}
			if(ans>i-left+1) {
				ans=i-left+1;
				idx=left;
			}
		}
	}
	cout<<s.substr(idx,ans);
}
int main() {
	solve();
	return  0;
}