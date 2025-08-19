#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	map<int,int>mp;
	mp[0]=0;
	int sum=0,res=INT_MIN,st;
	for(int i=1;i<=n;i++) {
		sum+=a[i];
		if(mp.count(sum)) {
			if(res<i-mp[sum]) {
				res=i-mp[sum];
				st=mp[sum]+1;
			}
		}
		if(mp.count(sum)==0) {
			mp[sum]=i;
		}
	}
	for(int i=st;i<st+res;i++) {
		cout<<a[i]<<endl;
	}
}