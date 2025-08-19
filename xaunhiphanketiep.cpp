/*#include<bits/stdc++.h>
using namespace std;
string next(string s) {
	int i=s.length()-1;
	while(i>=0 && s[i]=='1') {
		s[i]='0';
		i--;
	}
	if(i!=-1) {
		s[i]='1';
	}
	return s;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;cin>>s;
		string tmp=next(s);
		cout<<tmp<<endl;
	}
}*/

/*#include<bits/stdc++.h>
using namespace std;
void next(string s) {
	int i=s.length()-1;
	while(i>=0 && s[i]=='1') {
		s[i]='0';
		i--;
	}
	if(i!=-1) {
		s[i]='1';
	}
	cout<<s<<endl;
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		string s;cin>>s;
		next(s);
	}
}*/

/*#include<bits/stdc++.h>
using namespace std;
string s;
void next() {
	int i=s.length()-1;
	while(i>=0 && s[i]=='1') {
		s[i]='0';
		i--;
	}
	if(i!=-1) {
		s[i]='1';
	}
}
int main() {
	int t;cin>>t;
	cin.ignore();
	while(t--) {
		cin>>s;
		next();
		cout<<s<<endl;
	}
}*/

#include<bits/stdc++.h>
using namespace std;
int n,a[1001];
void next() {
	int i=n;
	while(i>=1 && a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i>=1) {
		a[i]=1;
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		next();
		for(int i=1;i<=n;i++) {
			cout<<a[i];
		}
		cout<<endl;
	}
}