#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;
	cin>>s;
	int d[256]={0};
	int max_fre=0;
	for(char x:s) {
		d[x]++;
		max_fre=max(max_fre,d[x]);
	}
	int n=s.length();
	if(max_fre<=(n-1)/2+1) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}