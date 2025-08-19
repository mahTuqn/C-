#include<bits/stdc++.h>
using namespace std;
int a[10]={1,2,5,10,20,50,100,200,500,1000};
int main() {
	sort(a,a+10,greater<int>());
	int n;cin>>n;
	int cnt=0;
	for(int i=0;i<10;i++) {
		if(n>=a[i]) {
			cnt+=n/a[i];
			n%=a[i];
		}
	}
	cout<<cnt<<endl;
}