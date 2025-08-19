#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	int cnt=1,res=INT_MIN;
	string tmp="";
	for(int i=1;i<s.length();i++) {
		if(s[i-1]!=s[i]) {
			cnt++;
		}
		else {
			cnt=1;
		}
		if(res<cnt) {
			res=cnt;
			tmp=s.substr(i-cnt+1,cnt);
		}
		else if(res==cnt && tmp<s.substr(i-cnt+1,cnt)) {
			tmp=s.substr(i-cnt+1,cnt);
		}
	}
	cout<<tmp;
}