#include<bits/stdc++.h>
using namespace std;
void xuly(int i,string s) {
	stringstream ss(s);
	string tmp;
	while(ss>>tmp) {
		int j=stoi(tmp);
		if(i<j) {
			cout<<i<<" "<<j<<endl;
		}
	}
}
int main() {
	int n;cin>>n;
	cin.ignore();
	for(int i=1;i<=n;i++) {
		string s;
		getline(cin,s);
		xuly(i,s);
	}
}