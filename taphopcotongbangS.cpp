#include<bits/stdc++.h>
using namespace std;
int n,k,s,x[100];
int dem=0,cnt=0,sum=0;
void Try(int i,int pos) {
	for(int j=pos;j<=n;j++) {
			x[i]=j;
			sum+=j;
			cnt++;
			if(sum==s && cnt==k) {
				dem++;
			}
			else {
				Try(i+1,j+1);
			}
			sum-=j;
			cnt--;
	}
}
int main() {
	cin>>n>>k>>s;
	Try(1,1);
	cout<<dem<<endl;
}