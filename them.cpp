#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k,x;cin>>n>>k>>x;
	int a[n+1];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int w[n+1];
	for(int i=0;i<x-1;i++) {
		w[i]=a[i];
	}
	w[x-1]=k;
	for(int i=x;i<n+1;i++) {
		w[i]=a[i-1];
	}
	for(int i=0;i<n+1;i++) {
		cout<<w[i]<<" ";
	}
}