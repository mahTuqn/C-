#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s1,s2;
		cin>>s1>>s2;
		int cnt1[1000]={0},cnt2[1000]={0};
		for(int i=0;i<s2.length();i++) {
			cnt2[s2[i]]++;
		}
		int ans=INT_MAX,left=0,c=0,idx=-1;
		for(int i=0;i<s1.length();i++) {
			cnt1[s1[i]]++;
			if(cnt1[s1[i]]<=cnt2[s1[i]]) {
				c++;
			}
			if(c==s2.length()) {
				while(cnt1[s1[left]]>cnt2[s1[left]] || cnt2[s1[left]]==0) {
					if(cnt1[s1[left]]>cnt2[s1[left]]) {
						cnt1[s1[left]]--;
					}
					left++;
				}
				if(ans>i-left+1) {
					ans=i-left+1;
					idx=left;
				}
			}
		}
		if(idx==-1) {
			cout<<"-1"<<endl;
		}
		else {
			cout<<s1.substr(idx,ans)<<endl;
		}
	}
}