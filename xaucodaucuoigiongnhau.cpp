#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	string s;cin>>s;
	map<char,int>mp;
	for(char x:s) {
		mp[x]++;
	}
	ll cnt=s.size();
	for(auto it:mp) {
		cnt+=1ll*(it.second-1)*it.second/2;
	}
	cout<<cnt<<endl;
}