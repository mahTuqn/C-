#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int cnt=1,res=INT_MIN;
	char d;
	for(int i=1;i<s.length();i++) {
		if(s[i]==s[i-1]) {
			cnt++;
		}
		else {
			cnt=1;
		}
		if(res<cnt) {
			res=cnt;
			d=s[i];
		}
		else if(res==cnt && d<s[i]) {
			d=s[i];
		}
	}
	for(int i=1;i<=res;i++) {
		cout<<d;
	}
} 