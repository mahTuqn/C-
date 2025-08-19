#include<bits/stdc++.h>
using namespace std;
#define MOD 1000000007
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	int total=0;
	for(int i=0;i<n;i++) {
		total+=a[i]*i;
		total%=MOD;
	}
	cout<<total<<endl;
}