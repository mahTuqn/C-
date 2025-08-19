#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int sum=0,ans=INT_MAX,l=0,res=-1;
	for(int i=0;i<n;i++) {
		sum+=a[i];
		while(sum>=k) {
			if(ans>i-l+1) {
				ans=i-l+1;
				res=l;
			}
			sum-=a[l];
			l++;
		}
	}
	for(int i=res;i<res+ans;i++) {
		cout<<a[i]<<" ";
	}
}