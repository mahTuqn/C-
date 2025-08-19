#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int cnt[1000001];
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
		cnt[a[i]]++;
	}
	for(int i=1;i<=100;i++) {
		cout<<cnt[i]<<" ";
	}
}