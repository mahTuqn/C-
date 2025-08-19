#include<bits/stdc++.h>
using namespace std;
int main() {
	int cnt=0;
	int d[10]={1, 2, 5, 10, 20, 50, 100, 200, 500, 1000};
	int n;cin>>n;
	for(int i=9;i>=0;i--) {
		cnt+=n/d[i];
		n=n-(n/d[i])*d[i];
	}
	cout<<cnt<<endl;
}