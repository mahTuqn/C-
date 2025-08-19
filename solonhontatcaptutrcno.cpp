#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int &x:a) {
		cin>>x;
	}
	int max_value=INT_MIN;
	for(int i=0;i<n;i++) {
		if(a[i]>max_value) {
			cout<<a[i]<<" ";
			max_value=a[i];
		}
	}
}