#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	unordered_map<int,int>mp;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		mp[a[i]]++;
	}
	for(auto it : mp) {
		cout<<it.first<<" ";
	}
}