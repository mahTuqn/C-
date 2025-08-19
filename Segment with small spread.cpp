#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	multiset<int>s;
	int cnt=0,l=0;
	for(int i=0;i<n;i++) {
		s.insert(a[i]);
		while(*s.rbegin()-*s.begin()>k) {
			s.erase(s.find(a[l]));
			l++;
		}
		cnt+=i-l+1;
	}
	cout<<cnt<<endl;
}