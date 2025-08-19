#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	reverse(s.begin(),s.end());
	string res="";
	for(int i=0;i<s.length();i++) {
		res+=s[i];
		if((i+1)%3==0 && (i+1)<s.length()) {
			res+=",";
		}
	}
	reverse(res.begin(),res.end());
	cout<<res<<endl;
}