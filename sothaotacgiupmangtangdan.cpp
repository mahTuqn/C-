#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int sum=0;
	for(int i=1;i<n;i++) {
		if(a[i-1]>a[i]) {
			sum+=a[i-1]-a[i]+1;
		}
	}
	cout<<sum<<endl;
}