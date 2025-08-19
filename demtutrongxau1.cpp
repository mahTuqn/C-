#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;getline(cin,s);
	stringstream ss(s);
	string token;
	vector<string>v;
	while(ss>>token) {
		v.push_back(token);
	}
	cout<<v.size()<<endl;
}