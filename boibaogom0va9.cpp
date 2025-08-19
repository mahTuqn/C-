#include<bits/stdc++.h>
using namespace std;
int ok;
vector<long long>v;
void next(string&s) {
	int i=s.length()-1;
	while(i>=0 && s[i]=='9') {
		s[i]='0';
		i--;
	}
	if(i==-1) {
		ok=0;
	}
	else {
		s[i]='9';
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		string s(13,'0');
		ok=1;
		next(s);
		while(ok) {
			v.push_back(stoll(s));
			next(s);
		}
		int a[501]={0};
		for(int i=1;i<=500;i++) {
			for(long long x:v) {
				if(a[i]==0 && x%i==0) {
					a[i]=x;
				}
			}
		}
		int n;cin>>n;
		cout<<a[n]<<endl;
	}
} 