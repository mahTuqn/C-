#include<bits/stdc++.h>
using namespace std;
void solve() {
	string s;
	cin>>s;
	int x;cin>>x;
	int cnt=0;
	for(int i=s.length();i>=0;i--){
		if(s[i]=='0') {
			cnt++;
		}
		else {
			break;
		}
		if(cnt>=x) {
			break;
		}
	}
	if(cnt>=x) {
		cout<<"yes"<<endl;
	}
	else {
		cout<<"no"<<endl;
	}
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		solve();
	}
}