#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int sum=0,cnt=0;
	map<int,int>mp;
	for(int i=0;i<n;i++) {
		sum+=a[i];
		if(sum==k) {
			cnt++;
		}
		if(mp.count(sum-k)) {
			cnt+=mp[sum-k];
		}
		mp[sum]++;
	}
	cout<<cnt<<endl;
}