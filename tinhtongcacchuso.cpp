#include<bits/stdc++.h>
using namespace std;
int tong(int n) {
	if(n==1) {
		return n;
	} 
	else {
		return n%10+tong(n/10);
	}
}
int main() {
	int n;cin>>n;
	cout<<tong(n)<<endl;
}