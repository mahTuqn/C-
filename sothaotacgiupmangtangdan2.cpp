#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int cnt=0;
	for(int i=1;i<n;i++) {
		while(a[i-1]>a[i]) {
			a[i]+=k;
			cnt++;
		}
	}
	cout<<cnt<<endl;
}