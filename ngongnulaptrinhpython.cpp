#include<bits/stdc++.h>
using namespace std;
string chuanhoa(string&s) {
	for(char&x:s) {
		x=tolower(x);
	}
	return s;
}
int main() {
	string s;cin>>s;
	string t="python";
	chuanhoa(s);
	int j=0;
	for(char x:s) {
		if(x==t[j]) {
			j++;
		}
		if(j==t.length()) {
			cout<<"YES"<<endl;
			return 0;
		}
	} 
	cout<<"NO"<<endl;
}