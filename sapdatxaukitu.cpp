#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		cin>>s;
		int a[256]={0};
		for(int i=0;i<s.length();i++) {
			a[s[i]-'a']++;
		}
		int ans=*max_element(a,a+s.length());
		if(s.length()-ans>=ans-1) {
			cout<<"1"<<endl;
		}
		else {
			cout<<"0"<<endl;
		}
	}
}