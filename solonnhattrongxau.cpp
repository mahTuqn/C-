#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;cin>>s;
		int ans=INT_MIN,sum=0;
		for(int i=0;i<s.length();i++) {
			if(isdigit(s[i])) {
				sum=sum*10+s[i]-'0';
			}
			else {
				ans=max(ans,sum);
				sum=0;
			}
		}
		ans=max(ans,sum);
		cout<<ans<<endl;
	}
}