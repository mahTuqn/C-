#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int k=n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	map<int,int>mp;
	int sum=0,cnt=0;
	for(int i=0;i<n;i++) {
		sum=(sum+(a[i]%k)+k)%k;
		if(sum==0) {
			cnt++;
		}
		if(mp.count(sum)) {
			cnt+=mp[sum];
		}
		mp[sum]++;
	}
	cout<<cnt<<endl;
}