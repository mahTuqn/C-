#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	multiset<int>se;
	int ans=0,l=0;
	for(int i=0;i<n;i++) {
		se.insert(a[i]);
		while(*se.rbegin()-*se.begin()>k) {
			se.erase(se.find(a[l]));
			l++;
		}
		ans+=i-l+1;
	}
	cout<<ans<<endl;
}