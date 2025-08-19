#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;cin>>s;
		int k;cin>>k;
		int ans=0;
		for(int i=0;i<s.length();i++) {
			int count=0,cnt[256];
			memset(cnt,0,sizeof(cnt));
			for(int j=i;j<s.length();j++) {
				if(cnt[s[j]]==0) {
					count++;
				}
				if(count==k) {
					ans++;
				}
				if(count>k) {
					break;
				}
				cnt[s[j]]=1;
			}
		}
		cout<<ans<<endl;
	}
}