#include<bits/stdc++.h>
using namespace std;
bool check(char c) {
	return c==' '|| c==',' || c=='.' ||c=='!' || c=='-' || c=='?';
}
bool cmp(pair<string,int>a,pair<string,int>b) {
	if(a.second!=b.second) {
		return a.second>b.second;
	}
	return a.first<b.first;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;getline(cin,s);
		string res="";
		map<string,int>mp;
		for(int i=0;i<s.length();i++) {
			if(s[i]==' ') {
				continue;
			}
			while(i<s.length() && !check(s[i])) {
				res+=s[i];
				i++;
			}
			mp[res]++;
			res="";
		}
		vector<pair<string,int>>v;
		for(auto it:mp) {
			v.push_back(it);
		}
		sort(v.begin(),v.end(),cmp);
		for(auto it:v) {
			cout<<it.first<<" "<<it.second<<endl;
		}
	}
}