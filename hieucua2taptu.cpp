/*#include<bits/stdc++.h>
using namespace std;
vector<string>tach(string s) {
	stringstream ss(s);
	string token;
	vector<string>v;
	while(ss>>token) {
		v.push_back(token);
	}
	return v;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		vector<string>v=tach(s2);
		set<string>se;
		stringstream ss(s1);
		string token;
		while(ss>>token) {
			int ok=0;
			for(string x:v) {
				if(token==x) {
					ok=1;
				}
			}
			if(ok==0) {
				se.insert(token);
			}
		}
		for(string x:se) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
set<string>tach(string s) {
	stringstream ss(s);
	string token;
	set<string>se;
	while(ss>>token) {
		se.insert(token);
	}
	return se;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		set<string>se1=tach(s1);
		set<string>se2=tach(s2);
		for(string x:se1) {
				if(se2.find(x)==se2.end()) {
					cout<<x<<" ";
				}
		}
		cout<<endl;
	}
}