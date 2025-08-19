#include<bits/stdc++.h>
using namespace std;
//2^k: co dang nhi phan la 10000...00000(k so 0)
int main() {
	int a=17;
	for(int i=31;i>=0;i--) {
		if(a&(1<<i)) {
			cout<<"1";
		}
		else {
			cout<<"0";
		}
	}
}