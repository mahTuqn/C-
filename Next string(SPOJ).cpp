#include<bits/stdc++.h>
using namespace std;
int ok;
void next(string&s) {
	int i=s.length()-2;
	while(i>=0 && s[i]>=s[i+1]) {
		i--;
	}
	if(i==-1) {
		ok=0;
	}
	else {
		int j=s.length()-1;
		while(s[i]>=s[j]) {
			j--;
		}
		swap(s[i],s[j]);
		reverse(s.begin()+1,s.end());
	}
}
int main() {
	string s;cin>>s;
	ok=1;
	next(s);
	if(ok==0) {
		cout<<"NOT EXITS"<<endl;
	}
	else {
		cout<<s<<endl;
	}
}