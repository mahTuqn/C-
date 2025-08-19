#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int x=a[0],cnt=1;
	for(int i=1;i<n;i++) {
		if(a[i]-x>4) {
			cnt++;
			x=a[i];
		}
	}
	cout<<cnt<<endl;
}