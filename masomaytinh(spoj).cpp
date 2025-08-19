#include<bits/stdc++.h>
using namespace std;
int n,a[1001],ok;
bool used[100];
vector<string>v1,v2;
void xuly1() {
	string s="";
	for(int i=1;i<=n;i++) {
		s+=(char)(a[i]+'A'-1);
	}
	v1.push_back(s);
}
void xuly2() {
	string s="";
	for(int i=1;i<=n;i++) {
		s+=to_string(a[i]);
	}
	v2.push_back(s);
}
void Try1(int i) {
	for(int j=1;j<=n;j++) {
		if(used[j]==false) {
			a[i]=j;
			used[j]=true;
			if(i==n) {
				xuly1();
			}
			else {
				Try1(i+1);
			}
			used[j]=false;
		}
	}
}
void Try2(int i) {
	for(int j=1;j<=n;j++) {
		a[i]=j;
		if(i==n) {
			xuly2();
		}
		else {
			Try2(i+1);
		}
	}
}
int main() {
	cin>>n;
	Try1(1);
	Try2(1);
	for(string x:v1) {
		for(string y:v2) {
			cout<<x+y<<endl;
		}
	}
}