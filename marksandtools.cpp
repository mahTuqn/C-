#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int cnt=0;
	for(int i=0;i<n;i++) {
		if(k>a[i]) {
			cnt++;
			k-=a[i];
		}
	}
	cout<<cnt<<endl;
}