#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;cin>>s;
	string tmp="",res="";
	for(char x:s) {
		if(isdigit(x)) {
			tmp+=x;
		}
		else {
			res+=x;
		}
	}
	cout<<tmp<<endl<<res;
}