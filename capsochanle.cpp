#include<bits/stdc++.h>
using namespace std;
string cmp(string&a) {
	bool ok=true;
	while(ok) {
		ok=false;
		for(int i=0;i<a.length()-1;i++) {
			if(((a[i]-'0')+(a[i+1]-'0'))%2!=0 && a[i]>a[i+1]) {
				swap(a[i],a[i+1]);
				ok=true;
			}
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		string s;
		cin>>s;
		cmp(s);
		cout<<s<<endl;
	}
}