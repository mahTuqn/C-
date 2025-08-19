#include<bits/stdc++.h>
using namespace std;
int n,k,ok,a[1001];
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=0;
	}
}
void next() {
	int i=n;
	while(i>=1 && a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]=1;
	}
}
bool check() {
	int cnt=0,res=0;
	for(int i=1;i<=n;i++) {
		if(a[i]==0) {
			cnt++;
		}
		else {
			cnt=0;
		}
		if(cnt>k) {
			return false;
		}
		if(cnt==k) {
			res++;
		}
	}
	return res==1;
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n>>k;
		ok=1;
		ktao();
		int cnt=0;
		vector<vector<int>>v;
		while(ok) {
			if(check()) {
				vector<int>tmp(a+1,a+n+1);
				v.push_back(tmp);
			}
			next();
		}
		cout<<v.size()<<endl;
		for(vector<int> it:v) {
			for(int x:it) {
				if(x==0) {
					cout<<"A";
				}
				else {
					cout<<"B";
				}
			}
			cout<<endl;
		}
	}
}