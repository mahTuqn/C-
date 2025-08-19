#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		for(int i=1;i<n;i++) {
			int pos=i-1,x=a[i];
			while(pos>=0 && x<a[pos]) {
				a[pos+1]=a[pos];
				pos--;
			}
			cout<<x<<" "<<pos+1<<endl;
			pos++;
			a[pos]=x;
		}
	} 
} 