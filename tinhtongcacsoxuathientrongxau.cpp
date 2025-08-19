#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int sum=0,res=0;
	for(int i=0;i<s.length();i++) {
		if(isdigit(s[i])) {
			sum=sum*10+(s[i]-'0');
		}
		else {
			res+=sum;
			sum=0;
		}
	}
	res+=sum;
	cout<<res<<endl;
}