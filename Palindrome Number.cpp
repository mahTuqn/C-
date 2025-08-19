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
vector<vector<string>>v;
vector<string>tmp;
void Try(int start,string s) {
	if(start>=s.size()) {
		v.push_back(tmp);
	}
	for(int end=start;end<s.length();end++) {
		if(check(s.substr(start,end-start+1))) {
			tmp.push_back(s.substr(start,end-start+1));
			Try(end+1,s);
			tmp.pop_back();
		}
	}
}
int main() {
	string s;cin>>s;
	Try(0,s);
	for(vector<string>it:v) {
		for(string x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}