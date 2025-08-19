#include<bits/stdc++.h>
using namespace std;
int min_pos=INT_MAX;
int max_pos=INT_MIN;
void minmax(int n) {
	if(n<10) {
		cout<<min(min_pos,n)<<" "<<max(max_pos,n);
		return;
	}
	else {
		 max_pos=max(max_pos,n%10);
		 min_pos=min(min_pos,n%10);
		 minmax(n/10);
	}
}
int main() {
	int n;cin>>n;
	minmax(n);
}