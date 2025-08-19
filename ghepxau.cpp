#include<bits/stdc++.h>
using namespace std;
bool cmp(string a,string b) {
	string ab=a+b;
	string ba=b+a;
	return ab>ba;
}
/*int main() {
	int n;cin>>n;
	string s[n];
	for(int i=0;i<n;i++) {
		cin>>s[i];
	}
	sort(s,s+n,cmp);
	for(string x:s) {
		cout<<x;
	}
}*/
int main() {
	int n;cin>>n;
	vector<string>v(n);
	for(int i=0;i<n;i++) {
		cin>>v[i];
	}
	sort(v.begin(),v.end(),cmp);
	for(string x:v) {
		cout<<x<<" ";
	}
}