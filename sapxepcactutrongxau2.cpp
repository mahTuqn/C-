#include<bits/stdc++.h>
using namespace std;
bool check(string s) {
	int l=0,r=s.length()-1;
	while(l<r) {
		if(s[l]!=s[r]) {
			return false;
		}
		l++;r--;
	}
	return true;
}
bool cmp(pair<string,int>a,pair<string,int>b) {
	if(a.first.length()!=b.first.length()) {
		return a.first.length()<b.first.length();
	}
	return a.second<b.second;
}
int main() {
	string s;getline(cin,s);
	stringstream ss(s);
	string token;
	int cnt=0;
	set<string>se;
	vector<pair<string,int>>v(s.length());
	while(ss>>token) {
		if(check(token) && se.find(token)==se.end()) {
			v[cnt].first=token;
			v[cnt].second=cnt;
			cnt++;
		}
		se.insert(token);
	}
	sort(v.begin(),v.begin()+cnt,cmp);
	for(int i=0;i<=cnt;i++) {
		cout<<v[i].first<<" ";
	}
}