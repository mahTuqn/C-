#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;cin>>s;
		int sum=0,tmp=0;
		for(int i=0;i<s.length();i++) {
			if(isdigit(s[i])) {
				sum=sum*10+s[i]-'0';
			}
			else {
				tmp+=sum;
				sum=0;
			}
		}
		tmp+=sum;
		cout<<tmp<<endl;
	}
}