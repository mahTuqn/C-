#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	multiset<char>ms;
	for(char x:s) {
		ms.insert(x);
	}
	for(char x:s) {
		if(x!='0') {
			cout<<x;
		}
	}
}