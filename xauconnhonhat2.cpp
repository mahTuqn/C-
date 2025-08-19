#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		cin>>s;
		map<char,int>mp;
		for(char x:s) {
			mp[x]++;
		}
		int n=mp.size();
		int idx=0,l=0,ans=INT_MAX,r;
		int cnt[1000]={0};
		for(int i=0;i<s.length();i++) {
			cnt[s[i]]++;
			if(cnt[s[i]]==1) {
				idx++;
			}
			if(idx==n) {
				while(cnt[s[l]]>1) {
					if(cnt[s[l]]>1) {
						cnt[s[l]]--;
					}
					l++;
				}
				if(ans>i-l+1) {
					ans=i-l+1;
					r=l;
				}
			}
		}
		cout<<s.substr(r,ans)<<ans<<endl;
	}
}