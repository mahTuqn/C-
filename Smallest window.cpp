#include<bits/stdc++.h>
using namespace std;
int cnt[256]={0};
int main() {
	string s;cin>>s;
	map<char,int>mp;
	for(char x:s) {
		mp[x]++;
	}
	int n=mp.size(),res=0,l=0,ans=INT_MAX;
	for(int i=0;i<s.length();i++) {
		cnt[s[i]]++;
		if(cnt[s[i]]==1) {
			res++;
		}
		if(res==n) {
			while(cnt[s[l]]>1) {
				if(cnt[s[l]]>1) {
					cnt[s[l]]--;	
				}
				l++;
			}
			if(ans>i-l+1) {
				ans=i-l+1;
			}
		}
	} 
	cout<<ans<<endl;
}