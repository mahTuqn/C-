#include<bits/stdc++.h>
using namespace std;
bool cmp(string a,string b) {
	string ab=a+b;
	string ba=b+a;
	return ab>ba;
}
int main() {
	string s;cin>>s;
	int sum=0;
	vector<string>v;
	bool ok=false;
	for(int i=0;i<s.length();i++) {
		if(isdigit(s[i])) {
			sum=sum*10+(s[i]-'0');
			ok=true;
		}
		else {
			if(ok==true){
				string tmp=to_string(sum);
				v.push_back(tmp);
			}	
			ok=false;
			sum=0;
		}
	}
	string tmp=to_string(sum);
	v.push_back(tmp);
	sort(v.begin(),v.end(),cmp);
	for(string x:v) {
		cout<<x;
	}
}