#include<bits/stdc++.h>
using namespace std;
int cnt[256]={0};
int main() {
	string s;
	cin>>s;
	for(char x:s) {
		cnt[x]++;
		cout<<x;
	}
	for(int i=0;i<256;i++) {
		cout<<cnt[i];
	}
}