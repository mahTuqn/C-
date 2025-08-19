#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	map<int,int>mp;
	int cnt=0;
	int b[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	for(int i=0;i<n;i++) {
		mp[a[i]]++;
		if(mp[a[i]]==1) {
			b[cnt++]=a[i];
		}
	}
	for(int i=0;i<cnt;i++) {
		cout<<b[i]<<" ";
	}
}