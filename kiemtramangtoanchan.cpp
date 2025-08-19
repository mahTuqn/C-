#include<bits/stdc++.h>
using namespace std;
int check(int a[],int n) {
	if(n==-1) {
		return 1;
	}
	else {
		if(a[n-1]%2==1) {
			return 0;
		}
		check(a,n-1);
	}
}
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	if(check(a,n)) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}