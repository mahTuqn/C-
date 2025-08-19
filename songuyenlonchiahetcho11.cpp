/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		string s;cin>>s;
		int res=(s[0]-'0')%11;
		for(int i=1;i<s.length();i++) {
			res=res*10+(s[i]-'0');
			res%=11;
		}
		if(res==0) {
			cout<<"yes"<<endl;
		}
		else {
			cout<<"No"<<endl;
		}
	}
}*/

#include<bits/stdc++.h>
using namespace std;
// hieu cac chu so o hang chan va hang le chia het cho 11
int main() {
	int t;cin>>t;
	while(t--) {
		string s;cin>>s;
		int res=0;
		for(int i=0;i<s.length();i++) {
			if(i%2==0) {
				res+=s[i]-'0';
				res%=11;
			}
			else {
				res-=s[i]-'0';
				res%=11;
			}
		}
		if(res==0) {
			cout<<"yes"<<endl;
		}
		else {
			cout<<"no"<<endl;
		}
	}
}