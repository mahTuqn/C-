#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		cin>>s;
		int a[26]={0};
		for(char x : s) {
			a[x-'a']++;
		}
		int max_value=*max_element(a,a+26);
		if(s.length()-max_value>=max_value-1) {
			cout<<"1"<<endl;
		}
		else {
			cout<<"0"<<endl;
		}
	}
}