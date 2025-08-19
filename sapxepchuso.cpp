/*#include<bits/stdc++.h>
using namespace std;
set<int>se;
void tmp(int x) {
	while(x) {
		se.insert(x%10);
		x/=10;
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		for(int i=0;i<n;i++) {
			tmp(a[i]);
		}
		for(int x:se) {
			cout<<x<<" ";
		}
		se.clear();
		cout<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		cin.ignore();
		string s;
		getline(cin,s);
		int a[10]={0};
		for(char x:s) {
			if(isdigit(x)) {
				a[x-'0']=1;
			}
		}
		for(int i=0;i<10;i++) {
			if(a[i]) {
				cout<<i<<" ";
			}
		}
		cout<<endl;
	}
}