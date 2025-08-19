#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int res=0,ans=INT_MIN;
	for(int i=0;i<s.length();i++) {
		if(isdigit(s[i])) {
			res=res*10+(s[i]-'0');
		}
		else {
			ans=max(ans,res);
			res=0;
		}
	}
	ans=max(ans,res);
	cout<<ans<<endl;
}