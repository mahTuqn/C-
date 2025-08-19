#include<bits/stdc++.h>
using namespace std;
double tinhtong(int n) {
	if(n==1) {
		return 1;
	}
	else {
		return (double)1/n+tinhtong(n-1);
	}
}
int main() {
	int n;cin>>n;
	cout<<fixed<<setprecision(3)<<tinhtong(n)<<endl;
}