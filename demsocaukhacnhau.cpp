/*#include<bits/stdc++.h>
using namespace std;
vector<string> tach(string s) {
	stringstream ss(s);
	string token;
	vector<string>v;
	while(ss>>token) {
		v.push_back(token);
	} 
	return v;
}
int main() {
	int n;cin>>n;
	cin.ignore();
	vector<vector<string>>v;
	for(int i=0;i<n;i++) {
		string s;getline(cin,s);
		vector<string>tmp=tach(s);
		v.push_back(tmp);
	}
	map<vector<string>,bool>mp;
	for(auto x:v) {
		mp[x]=true;
	}
	cout<<mp.size()<<endl;
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	set<string>se;
	cin.ignore();
	for(int i=0;i<n;i++) {
		string s;
		getline(cin,s);
		se.insert(s);
	}
	cout<<se.size()<<endl;
}