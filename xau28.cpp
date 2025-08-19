#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int x,y;cin>>x>>y;
	int c2=0,c8=0,l=0,ans=INT_MIN;
	for(int i=0;i<s.length();i++) {
		if(s[i]=='2') {
			c2++;
		}
		else if(s[i]=='8') {
			c8++;
		}
		while(c2>x || c8>y) {
			if(s[l]=='2') {
				c2--;
			}
			else if(s[l]=='8') {
				c8--;
			}
			l++;
		}
		ans=max(ans,i-l+1);
	}
	cout<<ans<<endl;
}