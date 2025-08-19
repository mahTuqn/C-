#include<bits/stdc++.h>
using namespace std;
bool cmp(string a,string b) {
	string ab=a+b;
	string ba=b+a;
	return ab>ba;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		int n;cin>>n;
		string a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		sort(a,a+n,cmp);
		for(int i=0;i<n;i++) {
			cout<<a[i];
		}
		cout<<endl;
	}
}