#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;getline(cin,s);
	map<string,int>mp;
	stringstream ss(s);
	string token;
	while(ss>>token) {
		mp[token]++;
	}
	int ans=INT_MIN,res=INT_MAX;
	string x,y;
	for(auto it:mp) {
		if(ans<=it.second) {
			ans=it.second;
			x=it.first;
		}
		if(res>=it.second) {
			res=it.second;
			y=it.first;
		}
	}
	cout<<x<<" "<<ans<<endl;
	cout<<y<<" "<<res<<endl;
}