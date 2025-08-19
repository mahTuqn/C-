#include<bits/stdc++.h>
using namespace std;
int n,a[100],x[100];
vector<vector<int>>v;
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
}
void Try(int i,int pos,int sum) {
	for(int j=pos;j<=n;j++) {
		if(i<=n) {
			x[i]=a[j];
			if((sum+a[j])%2==1) {
				vector<int>tmp(x+1,x+i+1);
				v.push_back(tmp);
			}
				Try(i+1,j+1,sum+a[j]);
		}
	}
}
int main() {
	cin>>n;
	ktao();
	Try(1,1,0);
	sort(v.begin(),v.end());
	for(vector<int>it:v) {
		for(int x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}