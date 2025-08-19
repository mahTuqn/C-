/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		map<char,int>mp;
		for(int i=0;i<s.size();i++) {
			mp[s[i]]++;
		}
		int ans=s.length();
		for(auto it :mp) {
			ans+=it.second*(it.second-1)/2;
		}
		cout<<ans<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		int cnt[256]={0};
		for(char x:s) {
			cnt[x]++;
		}
		int ans=s.length();
		for(int i=0;i<256;i++) {
			ans+=cnt[i]*(cnt[i]-1)/2;
		}
		cout<<ans<<endl;
	}
}