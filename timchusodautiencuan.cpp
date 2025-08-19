#include<bits/stdc++.h>
using namespace std;
int dautien(int n) {
	if(n<10) {
		return n;
	}
	else {
		dautien(n/10);
	}
}
int main() {
	int n;cin>>n;
	cout<<dautien(n)<<endl;
}