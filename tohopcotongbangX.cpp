#include<bits/stdc++.h>
using namespace std;
int n,x[100],a[100],k;
vector<vector<int>>v;
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
}
void Try(int i,int pos,int sum) {
	for(int j=pos;j<=n;j++) {
		if(sum+a[j]<=k) {
			x[i]=a[j];
			
			if(sum+a[j]==k) {
				vector<int>tmp(x+1,x+i+1);
				v.push_back(tmp);
			}
			else {
				Try(i+1,j,sum+a[j]);
			}
		}
	}
}
int main() {
	cin>>n>>k;
	ktao();
	sort(a+1,a+n+1);
	Try(1,1,0);
	for(auto it:v) {
		for(int x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}