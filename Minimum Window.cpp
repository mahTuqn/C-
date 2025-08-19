#include<bits/stdc++.h>
using namespace std;
int main() {
	string s1,s2;
	cin>>s1>>s2;
	int cnt1[265]={0},cnt2[256]={0};
	for(char x:s2) {
		cnt2[x]++;
	}
	int cnt=0,l=0,ans=INT_MAX,res;
	for(int i=0;i<s1.length();i++) {
		cnt1[s1[i]]++;
		if(cnt1[s1[i]]<=cnt2[s1[i]]) {
			cnt++;
		}
		if(cnt==s2.length()) {
			while(cnt1[s1[l]]>cnt2[s1[l]] || cnt2[s1[l]]==0) {
				if(cnt1[s1[l]]>cnt2[s1[l]]) {
					cnt1[s1[l]]--;
				}
				l++;
			}
			if(ans>i-l+1) {
				ans=i-l+1;
				res=l;
			}
		}
	}
	cout<<s1.substr(res,ans)<<endl;
}