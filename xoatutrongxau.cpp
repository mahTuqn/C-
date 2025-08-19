#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;
		getline(cin,s);
		string t;
		getline(cin,t);
		stringstream ss(s);
		string token;
		vector<string>v;
		while(ss>>token) {
			if(token!=t) {
				v.push_back(token);
			}
		}
		for(string x:v) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}