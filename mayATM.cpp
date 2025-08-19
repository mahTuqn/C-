#include<bits/stdc++.h>
using namespace std;
int n,k,x[100],a[100],visited[100],cnt=INT_MAX;
int sum=0;
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
}
void Try(int i,int pos) {
	for(int j=pos;j<=n;j++) {
			x[i]=a[j];
			sum+=a[j];
			if(sum==k) {	
				cnt=min(cnt,i);
			}
			else {
				Try(i+1,j+1);
			}
			sum-=a[j];
	}
}
int main() {
	cin>>n>>k;
	ktao();
	Try(1,1);
	cout<<cnt<<endl;
}