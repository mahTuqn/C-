#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		int x;
		cin>>s>>x;
		int cnt=0;
		for(int i=s.length()-1;i>=0;i--) {
			if(s[i]=='0') {
				cnt++;
			}
			else {
				break;
			}
			if(cnt>x) {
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
}