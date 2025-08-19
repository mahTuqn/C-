#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	map<int,int>mp;
	int l=0,cnt=0;
	long long res=0;
	for(int i=0;i<n;i++) {
		mp[a[i]]++;
		if(mp[a[i]]==1) {
			cnt++;
		}
		if(cnt>k) {
			while(cnt>k) {
				mp[a[l]]--;
				if(mp[a[l]]==0) {
					cnt--;
				}
				l++;
			}
		}
		res+=i-l+1;
	}
	cout<<res<<endl;
}